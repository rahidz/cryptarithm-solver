# /// script
# dependencies = ["chess==1.11.2"]
# ///
"""Replay the MK081 proof games and verify every chess and arithmetic branch."""

from io import StringIO
from itertools import permutations

import chess
import chess.pgn


def mates(board):
    result = []
    for move in board.legal_moves:
        board.push(move)
        if board.is_checkmate():
            result.append(move)
        board.pop()
    return result


def descriptive(board, move):
    assert not (board.is_castling(move) or board.is_en_passant(move) or move.promotion)
    piece = board.piece_at(move.from_square).symbol().upper()
    captured = board.piece_at(move.to_square)
    if captured:
        return piece + "x" + captured.symbol().upper()
    files = ("QR", "QN", "QB", "Q", "K", "KB", "KN", "KR")
    file = files[chess.square_file(move.to_square)]
    rank = chess.square_rank(move.to_square)
    return f"{piece}-{file}{rank + 1 if board.turn == chess.WHITE else 8 - rank}"


def spell(board, move):
    word = descriptive(board, move)
    assert [m for m in board.legal_moves if descriptive(board, m) == word] == [move]
    return word


def assignments(addends, result):
    # Assign the addend symbols; the actual sum forces all result-only digits.
    symbols = sorted({c for word in addends for c in word if not c.isdecimal()})
    for digits in permutations("0123456789", len(symbols)):
        mapping = dict(zip(symbols, digits))
        words = ["".join(mapping.get(c, c) for c in word) for word in addends]
        if any(word.startswith("0") for word in words):
            continue
        total = str(sum(map(int, words)))
        if len(total) == len(result) and extend(mapping, result, total):
            yield words, total


def extend(mapping, word, digits):
    used = set(mapping.values())
    for symbol, digit in zip(word, digits):
        if symbol in mapping:
            if mapping[symbol] != digit:
                return False
        elif digit in used:
            return False
        else:
            mapping[symbol] = digit
            used.add(digit)
    return True


def verify(result, fen, proof, key_san, branches):
    game = chess.pgn.read_game(StringIO(proof))
    assert game is not None and not game.errors
    board = chess.Board()
    for move in game.mainline_moves():
        assert board.is_legal(move) and not board.is_game_over(claim_draw=True)
        board.push(move)
    assert board.fen().split()[:4] == fen.split()[:4]
    assert board.is_valid() and not board.is_game_over(claim_draw=True)
    assert not mates(board)

    keys = {}
    for move in board.legal_moves:
        board.push(move)
        replies = {}
        for reply in board.legal_moves:
            board.push(reply)
            replies[reply] = mates(board)
            board.pop()
        board.pop()
        if replies and all(replies.values()):
            keys[move] = replies
    key = board.parse_san(key_san)
    assert keys.keys() == {key}
    assert not board.gives_check(key) and not board.is_capture(key)
    first = spell(board, key)
    board.push(key)
    replies = keys[key]
    assert (
        len(replies) >= 2 and {board.san(reply) for reply in replies} == branches.keys()
    )
    assert {len(finishes) for finishes in replies.values()} == {1}
    assert len({finishes[0] for finishes in replies.values()}) == len(replies)
    print(f"{result}: {key_san}! ({first})")
    shapes = set()
    totals = set()
    for san, finish in branches.items():
        reply = board.parse_san(san)
        second = spell(board, reply)
        board.push(reply)
        (mate,) = replies[reply]
        assert board.san(mate) == finish
        addends = (first, second, spell(board, mate))
        board.pop()
        ((words, total),) = assignments(addends, result)
        # A width or fixed-digit difference survives renaming and reordering.
        shapes.add(
            tuple(
                sorted("".join(c if c.isdecimal() else "?" for c in w) for w in addends)
            )
        )
        totals.add(total)
        print(
            f"  {san} {finish}: {' + '.join(addends)} = {result}; {' + '.join(words)} = {total}"
        )
    assert len(shapes) == len(replies)
    return totals


if __name__ == "__main__":
    too_bad = verify(
        "TOOBAD",
        "8/5Q2/7p/8/8/5K2/8/3B1k2 w - - 0 1",
        """
        1. e4 h6 2. Ke2 f6 3. b4 Nc6 4. f4 Nxb4 5. h4 Nxa2 6. Rxa2 c6
        7. Rxa7 Rxa7 8. Nh3 f5 9. exf5 Nf6 10. h5 Nxh5 11. Na3 Nxf4+
        12. Nxf4 Rxa3 13. Bxa3 Qc7 14. Bxe7 Kxe7 15. Nd5+ cxd5
        16. Kd3 Qd8 17. Kc3 d4+ 18. Kxd4 b5 19. Bxb5 d5 20. Rg1 Bxf5
        21. Qa1 Bxc2 22. Rc1 Qd6 23. Rxc2 Kf7 24. Rb2 Ke6 25. Rb1 Ke7
        26. Rg1 Qb4+ 27. Kxd5 Qxd2+ 28. Ke5 Qxg2 29. Rxg2 g5 30. Rxg5 Bg7+
        31. Rxg7+ Kf8 32. Qa3+ Kxg7 33. Qc5 Ra8 34. Qe3 Rd8 35. Qd2 Rh8
        36. Qa2 Ra8 37. Qxa8 Kh7 38. Qf8 Kg6 39. Qf7+ Kg5 40. Ke4 Kh4
        41. Ba4 Kh3 42. Bd1 Kg2 43. Kf4 Kg1 44. Kf3 Kf1 *
        """,
        "Qa2",
        {"Ke1": "Qe2#", "Kg1": "Qg2#", "h5": "Qf2#"},
    )
    boo_hoo = verify(
        "BOOHOO",
        "8/1R6/8/8/p7/8/2K5/k7 w - - 0 1",
        """
        1. Nc3 a6 2. Ne4 a5 3. d3 a4 4. b3 c5 5. Nxc5 Na6 6. Nxa6 Rxa6
        7. b4 f6 8. f4 b5 9. Nf3 g6 10. f5 gxf5 11. Be3 Qc7 12. Rg1 Qxh2
        13. Nxh2 h5 14. Bd4 Rh6 15. Bxf6 Nxf6 16. Rb1 Kf7 17. Nf3 f4
        18. Nh4 Rh7 19. Nf3 d5 20. Rb3 Bd7 21. Qa1 h4 22. Nxh4 Rxh4
        23. Qxf6+ Kxf6 24. Rh1 Ke5 25. c3 Rxh1 26. c4 Kd6 27. cxd5 Rxf1+
        28. Kxf1 Be8 29. Ke1 Kxd5 30. Kd1 Rg6 31. Rc3 Rxg2 32. d4 Kxd4
        33. e4 Rxa2 34. Rg3 Kxe4 35. Rg4 e6 36. Rxf4+ Kd5 37. Rxf8 Kc4
        38. Rxe8 Kxb4 39. Rxe6 Kb3 40. Ke1 Kc2 41. Re5 Ra1+ 42. Ke2 Rc1
        43. Rxb5 Ra1 44. Rd5 Re1+ 45. Kxe1 Kc3 46. Rd7 Kc4 47. Kd2 Kb3
        48. Rb7+ Ka2 49. Kc2 Ka1 *
        """,
        "Ra7",
        {"Ka2": "Rxa4#", "a3": "Rxa3#"},
    )
    assert too_bad == {"100972", "188742", "166208"} and boo_hoo == {"100900"}
