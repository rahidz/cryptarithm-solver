"""Verify both MK092 chains by enumerating decimal digit assignments."""

from itertools import permutations

ENCODE = str.maketrans("0123456789", "ABCDEFGHIJ")
SEEDS = (
    (("REBEL", "RIEBEL", "ALBINI"), 7),
    (("WAKEN", "WEAKEN", "SQUEAK"), 6),
)


def solutions(words):
    symbols = sorted(set("".join(words)))
    leading = {symbols.index(word[0]) for word in words}
    weights = [
        sum(
            sign * 10**i
            for sign, word in zip((1, 1, -1), words)
            for i, c in enumerate(reversed(word))
            if c == symbol
        )
        for symbol in symbols
    ]
    # The addition is a linear equation in the digits; every permutation
    # covers one injection, including any symbols with zero coefficient.
    for digits in permutations(range(10), len(symbols)):
        if all(digits[i] for i in leading) and not sum(
            d * w for d, w in zip(digits, weights)
        ):
            table = str.maketrans(dict(zip(symbols, map(str, digits))))
            yield tuple(int(word.translate(table)) for word in words)


def verify(words, order):
    seen = set()
    for stage in range(1, order + 1):
        ((a, b, c),) = solutions(words)
        assert a + b == c
        numeric = (min(a, b), max(a, b), c)
        assert numeric not in seen
        seen.add(numeric)
        print(f"{stage}: {words[0]} + {words[1]} = {words[2]} -> {a} + {b} = {c}")
        suffixes = [str(n * n % 10 ** len(word)) for n, word in zip((a, b, c), words)]
        assert all(len(s) == len(word) for s, word in zip(suffixes, words))
        words = tuple(s.translate(ENCODE) for s in suffixes)
    assert next(solutions(words), None) is None
    print(f"{order + 1}: {words[0]} + {words[1]} = {words[2]} -> no solution")


if __name__ == "__main__":
    for seed, order in SEEDS:
        verify(seed, order)
