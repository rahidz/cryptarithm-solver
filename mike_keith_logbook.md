# Mike Keith alphametics — logbook

**67 solved · 6 refuted · 1 unsatisfiable · 1 unsolved** across 75 rows in [the CSV](mike_keith_alphametics.csv).

The 49 seed equations were enumerated under the [mirror’s rules](https://www.math.uni-bielefeld.de/~sillke/PUZZLES/ALPHAMETIC/alphametic-mike-keith.html): base ten, distinct symbols, no leading zero (even for single-letter words), and fixed digits reusable by symbols. An exact integer meet-in-the-middle enumeration agreed with CP-SAT on all seed counts. For the doubly-true claims, enumerate integer partitions (unordered addend multisets, at least two addends) of each result from 2 to 54. Discard a partition only if an addend word exceeds the result length or the combined alphabet exceeds ten letters; expand standard English number words without spaces or hyphens and test for exactly one digit assignment. All 54,440 surviving candidates below 50 were classified.

Replay the doubly-true counts (MK062, MK063, MK066, MK067): `g++ -O3 -std=c++20 benchmarks/keith_doubly_true.cpp -o /tmp/keith_doubly_true && /tmp/keith_doubly_true`. Columns are result, candidates tested, unique puzzles, cumulative unique puzzles, and (when there is exactly one) its number-word addends.

| ID | Entry | Status | Result |
|---|---|---|---|
| MK001 | METIC | solved | 393 + 9864 = 10257 [.=3 A=9 C=7 E=0 H=4 I=5 L=8 M=1 P=6 T=2]; unique. |
| MK002 | MONEY | solved | 1085 + 9567 = 10652 [D=7 E=5 M=1 N=6 O=0 R=8 S=9 Y=2]; unique. |
| MK003 | AMERICA | solved | 65682 + 981849 = 1047531 [A=1 C=3 E=4 F=6 I=5 M=0 R=7 S=9 T=8 Y=2]; unique. |
| MK004 | THIRTEEN | solved | 302758 + 45881795 = 46184553 [B=7 E=5 H=6 I=1 L=9 M=2 N=3 R=8 T=4 U=0]; unique. |
| MK005 | NATURE | solved | 704 + 67432 + 8046 + 97364 = 173546 [A=7 E=6 F=8 H=2 I=0 N=1 R=4 T=3 U=5 W=9]; unique. |
| MK006 | PLANETS | solved | 3947539 + 46578 + 127503 + 502351 = 4623971 [A=2 E=9 L=6 N=3 O=8 P=4 R=0 S=1 T=7 U=5]; unique. |
| MK007 | VIRGINIA | solved | 8465802 + 654863 + 1459637 = 10580302 [A=2 E=4 G=8 I=0 M=9 N=3 O=6 R=5 T=7 V=1]; unique. |
| MK008 | FREEZE | solved | 247735 + 2530 + 253383 + 149735 = 653383 [B=2 D=0 E=3 F=6 I=4 N=9 R=5 T=7 W=1 Z=8]; unique. |
| MK009 | SUNNIER | solved | 2×69 + 935581 + 7604681 + 760281 = 9300681 [D=4 E=8 I=6 M=5 N=0 R=1 S=9 T=2 U=3 W=7]; unique. |
| MK010 | VENICE | solved | 2×32 + 26 + 62 + 96654 + 4267 + 1307 = 102380 [C=8 E=0 F=5 I=3 N=2 O=6 R=9 S=4 V=1 W=7]; unique. |
| MK011 | RETIRES | solved | 1627342 + 862903 = 2490245 [A=6 D=7 E=4 G=1 I=0 M=8 N=3 R=2 S=5 T=9]; unique. |
| MK012 | PEPPERS | solved | 760 + 34009 + 976279 = 1011048 [A=7 E=0 G=3 H=2 N=9 P=1 R=4 S=8 T=6]; unique. |
| MK013 | BANANA | solved | 1 + 128071 + 388089 = 516161 [A=1 B=5 D=9 E=8 I=7 L=0 M=2 N=6 P=3]; unique. |
| MK014 | IDIOT | solved | 12 + 9312 + 835 = 10159 [D=0 H=3 I=1 O=5 S=2 T=9 W=8]; unique. |
| MK015 | LETTERS | solved | 36606 + 3187 + 1088 + 5790 + 79 + 975348 = 1022098 [A=3 D=6 E=0 L=1 M=5 N=4 O=7 R=9 S=8 T=2]; unique. |
| MK016 | SQUARE | solved | 7 + 433 + 2 + 97425 + 8783 + 133 = 106783 [A=7 C=5 E=3 G=4 I=2 M=9 Q=0 R=8 S=1 U=6]; unique. |
| MK017 | FANTASTICA | solved | 12087913 + 9801405 + 68030479 + 726 + 73 + 73408054 + 215408 + 204879 + 5970347679 + 54140 + 4035 = 6134154791 [A=1 C=9 E=0 F=6 I=7 M=2 N=3 R=8 S=5 T=4]; unique. |
| MK018 | Doubly-true ELEVEN (1) | solved | 391 + 2×84611 + 2×803 = 171219 [E=1 H=4 L=7 N=9 O=3 R=6 T=8 V=2 W=0]; unique. |
| MK019 | Doubly-true TWENTY (2) | solved | 2×68782 + 650 = 138214 [E=8 I=5 N=2 S=6 T=1 V=7 W=3 X=0 Y=4]; unique. |
| MK020 | Doubly-true TWENTY (3) | solved | 2×52371 + 2×485 + 104 = 105816 [E=5 G=3 H=7 I=2 N=8 O=4 T=1 W=0 Y=6]; unique. |
| MK021 | Doubly-true THIRTY (4) | solved | 797275 + 2×4027 + 5057 = 810386 [E=7 F=4 H=1 I=0 L=9 N=5 R=3 T=8 V=2 Y=6]; unique. |
| MK022 | Doubly-true THIRTY (5) | solved | 3239 + 3×49793 = 152618 [E=9 H=5 I=2 N=3 R=6 S=4 T=1 V=7 Y=8]; unique. |
| MK023 | Doubly-true FORTY (6) | solved | 2×4937 + 902 + 3×12820 + 520 = 49756 [E=2 F=4 N=0 O=9 R=7 S=1 T=5 U=3 V=8 Y=6]; unique. |
| MK024 | Doubly-true FORTYONE (7) | solved | 19564882 + 78082 + 2×482 = 19643928 [E=8 F=1 N=2 O=9 R=6 S=7 T=4 U=5 V=0 Y=3]; unique. |
| MK025 | Doubly-true FORTYTWO (8) | solved | 42415114 + 3×841 + 56275114 + 56711 + 2×538 = 98750538 [E=1 F=9 H=6 I=2 N=4 O=8 R=7 T=5 W=3 Y=0]; unique. |
| MK026 | Doubly-true FORTY (9) | solved | 7804 + 24×859 + 4×12499 = 78416 [E=9 F=7 H=2 N=5 O=8 R=4 T=1 U=0 Y=6]; unique. |
| MK027 | Doubly-true FORTYONE (10) | solved | 43896115 + 22×351 + 62911 + 603 = 43967351 [E=1 F=4 H=2 N=5 O=3 R=9 T=6 U=8 W=0 Y=7]; unique. |
| MK028 | Doubly-true THOUSAND (11) | solved | 5×4748 + 2×47489884 + 877×348 + 4×984 = 95312640 [A=6 D=0 E=8 H=5 I=7 N=4 O=3 S=2 T=9 U=1]; unique. The 888 addends sum to 1,000 when read as number words. |
| MK029 | Sevvoth | solved | 2×265 + 2×21 + 29 + 57956 + 2×356471 + 2×7526 + 7519 + 74693 + 47 + 6519 + 152 + 1557 + 2×13465 + 174651 + 1426 + 19261 + 194751 + 927 + 957 + 9567 + 95671 + 93565 + 93655 + 94 = 1588493 [A=2 E=5 H=3 N=7 O=4 R=6 S=1 T=9 V=8]; unique. |
| MK030 | Flatiana | solved | 3 + 32 + 3294825 + 379549 + 88748 + 82587 + 4 + 498 + 42 + 5877342 + 57395 + 573298 = 10354323 [A=3 C=9 E=8 F=1 I=4 L=0 N=2 R=7 T=5]; unique. |
| MK031 | NICELY | solved | 2×7 + 3×73 + 2×71 + 5×8 + 83 + 81 + 5759 + 5839 + 397 + 389317 + 2×381 + 31759 + 31753 + 3185 + 15971 + 1599 = 486920 [A=7 C=6 E=9 I=8 L=2 N=4 R=5 S=3 T=1 Y=0]; unique. |
| MK032 | FINALE | solved | 2×1 + 3×128 + 17 + 4×818 + 25 + 2552 + 257 + 2×52 + 3×618 + 6128 + 6126 + 617 + 2×658 + 3×652 + 6552 + 4×67558 + 755 = 302149 [A=1 D=8 E=9 F=3 I=0 L=4 N=2 O=5 S=6 T=7]; unique. |
| MK033 | PLENIPOTENTIARIES | unsatisfiable | No digit assignment for the mirror’s text as transcribed. [Spelling, tokenization, and search scope](#mk033--the-17-letter-poem-as-printed). |
| MK034 | Palindromic near-miss | solved | 1 + 7502 + 4554 = 12057 [A=1 E=5 I=0 L=2 N=7 S=4]; 1 + 8503 + 4554 = 13058 [A=1 E=5 I=0 L=3 N=8 S=4]; 2 assignments total. |
| MK035 | TROUBLE | solved | 2×798064 + 1936 = 1598064 [B=0 D=7 E=4 I=3 L=6 O=9 R=5 T=1 U=8]; unique. |
| MK036 | CAUSE | solved | 625 + 903 + 9206 = 10734 [A=0 C=1 E=4 H=2 S=3 T=6 U=7 W=9 Y=5]; unique. |
| MK037 | INDEED | solved | 73 + 1 + 16 + 64123 + 64125 = 128338 [B=7 D=8 E=3 H=4 I=1 K=5 N=2 T=6]; unique. |
| MK038 | IWIN | solved | 2024 + 2×1084 + 2×1054 + 3023 + 371 = 9694 [-=0 B=2 I=9 K=8 N=4 P=1 Q=3 R=5 W=6 x=7]; 2024 + 2×1054 + 2×1084 + 3023 + 371 = 9694 [-=0 B=2 I=9 K=5 N=4 P=1 Q=3 R=8 W=6 x=7]; 2 assignments total. |
| MK039 | BOOHOO | solved | 3034 + 3052 + 367 + 5033 + 563 + 568 + 8033 + 8056 + 80533 + 8012 + 2×80133 + 867 + 2×909 + 2×7054 + 70543 + 7013 + 7014 + 767 + 10535 + 1015 + 2×4051 = 399299 [-=0 B=3 H=2 K=5 N=8 O=9 P=7 Q=1 R=4 x=6]; unique. |
| MK040 | Word square 0 degrees clockwise / minimize | solved | 1048 + 2736 + 4391 = 8175 [A=7 C=9 E=1 G=0 M=2 N=3 O=4 R=5 S=8 Y=6]; unique optimum among 8 assignments. |
| MK041 | Word square 0 degrees clockwise / maximize | solved | 5719 + 2436 + 1385 = 9540 [A=4 C=8 E=5 G=7 M=2 N=3 O=1 R=0 S=9 Y=6]; unique optimum among 8 assignments. |
| MK042 | Word square 90 degrees clockwise / minimize | solved | 2974 + 1452 + 3710 = 8136 [A=2 C=9 E=1 G=5 M=0 N=4 O=7 R=8 S=3 Y=6]; unique optimum among 9 assignments. |
| MK043 | Word square 90 degrees clockwise / maximize | solved | 1706 + 4681 + 3045 = 9432 [A=1 C=7 E=4 G=8 M=5 N=6 O=0 R=9 S=3 Y=2]; unique optimum among 9 assignments. |
| MK044 | Word square 180 degrees clockwise / minimize | solved | 1856 + 3012 + 2641 = 7509 [A=0 C=8 E=1 G=4 M=9 N=5 O=6 R=3 S=2 Y=7]; unique optimum among 18 assignments. |
| MK045 | Word square 180 degrees clockwise / maximize | solved | 5684 + 2751 + 1435 = 9870 [A=7 C=6 E=5 G=3 M=0 N=8 O=4 R=2 S=1 Y=9]; unique optimum among 18 assignments. |
| MK046 | Word square 270 degrees clockwise / minimize | solved | 1635 + 3891 + 2054 = 7580 [A=1 C=9 E=5 G=6 M=7 N=3 O=8 R=4 S=0 Y=2]; unique optimum among 18 assignments. |
| MK047 | Word square 270 degrees clockwise / maximize | solved | 1247 + 4651 + 3870 = 9768 [A=1 C=5 E=7 G=2 M=9 N=4 O=6 R=0 S=8 Y=3]; unique optimum among 18 assignments. |
| MK048 | MYTH | refuted | The seed is unique; stage two is not. [Transforms and two explicit solutions](#mk048-and-mk090--where-the-order-three-chain-breaks). |
| MK049 | TREE | solved | 4561 + 561 = 5122 → 3832 + 832 = 4664 → 4554 + 554 = 5108 → 1724 + 724 = 2448; all four stages unique. Stage five has 75 assignments. |
| MK053 | Page-wide uniqueness | refuted | MK034 and MK038 each have two assignments. [Counterexamples](#mk053--page-wide-uniqueness). |
| MK054 | Smallest ten-symbol instance | solved | Minimum **12 digit-symbol positions** across addends and result. [Exhaustive lower bound](#mk054--minimum-size-is-12). |
| MK058 | Longest word | unsolved | [Two constructions by Limen with 14-letter results](#mk058--limens-two-addend-examples), one with all three words 14 letters long. Keith’s [67-letter compound number name](#mk071--the-17-letter-record) also works. |
| MK062 | Smallest unique doubly-true sum | solved | Exhaustive partition enumeration finds zero unique instances for 2–10 and one for 11. |
| MK063 | Unique doubly-true count below fifty | refuted | 252, not 266. [Per-sum counts and search scope](#mk063--252-not-266). |
| MK066 | Unique unique example below fifty | solved | Exactly one count of 1 below 50, at 11. See MK063 for the complete nonzero distribution. |
| MK067 | Unique unique integer | refuted | 54 is the first counterexample. [Witness and proof of both kinds of uniqueness](#mk067--why-54-is-a-counterexample). |
| MK068 | Story of alphametics | solved | [A six-sentence story](#mk068--three-wishes); each sentence has exactly one digit assignment on its own. |
| MK071 | Seventeen-letter word | refuted | 17 is not a maximum if concatenated number names count as terms. [What the 67-letter example does and doesn’t establish](#mk071--the-17-letter-record). |
| MK072 | Unique palindrome | solved | Mike Staniforth’s EMIT + A + MILE + LIMA = TIME, from [Keith’s revised page](https://www.cadaeic.net/alphas.htm), is a palindrome ignoring spaces and punctuation and uniquely gives 4278 + 6 + 2714 + 1726 = 8724. |
| MK073 | Palindrome near-misses | solved | [Four verified palindromes with exactly two solutions](#mk073--palindromes-with-exactly-two-solutions), including one that uses all ten digits. Keith’s other examples are unnamed. |
| MK074 | Exact literary quotations | solved | The two exact-quotation examples MK036 and MK037 both have one assignment. |
| MK078 | Short-game notation | solved | 1.e4 e5 2.Bc4 a5 3.Qf3 h5 4.Qxf7# is legal. Swap a5 and h5 for the same position at White’s fourth turn. Qf3 takes the king-bishop pawn on f7; the bishop on c4 protects the queen. |
| MK079 | Long-game properties | solved | The 25-ply line is legal and uniquely specified by the board and printed moves; the arithmetic also has one assignment (MK039). |
| MK080 | Draw chessametic | solved | [Two published sums ending in `DRAW`](#mk080--two-published-draw-chessametics); Torbijn’s is unique without an extra clue. |
| MK081 | Branching chess problem | solved | [Two descriptive-notation constructions](#mk081--branching-chessametics): one with three different mates and three different totals, and a four-piece version with Keith’s `BOOHOO`. |
| MK082 | Other games | solved | Keith’s checkers example on [Keith’s revised page](https://www.cadaeic.net/alphas.htm): G1-H2 + E3XG1 + C1XC5 = CURSES; unique numeric sum 61202 + 73361 + 11315 = 145878. |
| MK083 | Four-rotation square | solved | All eight min/max variants have unique optima; underlying per-rotation counts 8, 9, 18, 18. |
| MK084 | Larger squares | solved | Keith’s 5×5 grid from [Extreme Alphametics, pp. 145–150](https://www.matsolin.com/vogeler/Proceedings_of_the_recreational_mathemat.pdf#page=153): ABBCD / AEFEE / GEHIJ / FJJIE / JIJDG (ten symbols relabeled). Each rotation already has a unique solution, so each has a unique min and max. |
| MK085 | Horizontal and vertical words | solved | Keith’s 5×5 word square from [Extreme Alphametics, pp. 145–150](https://www.matsolin.com/vogeler/Proceedings_of_the_recreational_mathemat.pdf#page=153): BROOM / AORTA / BATTS / ACHES / SHORE. Columns: BABAS / ROACH / ORTHO / OTTER / MASSE. Verified unique in each reading: 29553 + 15961 + 21668 + 17408 = 84590; 26269 + 31647 + 13571 + 15503 = 86990. |
| MK086 | Unique without optimization | solved | Under the per-rotation reading (each rotation unique without optimization), the MK084 grid works. Clockwise numeric sums: 10047 + 18388 + 28569 + 39968 = 96972; 27988 + 12440 + 22670 + 31145 = 94243; 38242 + 14225 + 24013 + 11516 = 87996; 10706 + 40331 + 28577 + 20073 = 99687. The four assignments are different; this is not a shared-mapping construction. |
| MK087 | L=-U | solved | Decodes to ABCD / EFGE / HCDI / FJAC. [All 16 extrema](#mk087--four-characters-sixteen-puzzles) are unique. |
| MK090 | Order-three uniqueness | refuted | Same failed uniqueness claim as MK048. [Stage-two evidence](#mk048-and-mk090--where-the-order-three-chain-breaks). |
| MK091 | Order-four construction | solved | Four unique stages, then 75 assignments at stage five. See MK049. |
| MK092 | Higher order | solved | [Order 7 with Keith’s original square-suffix rule](#mk092--seven-in-a-row), plus the all-English order-6 seed `WAKEN + WEAKEN = SQUEAK`. |
| MK093 | More words | solved | Order 3 with four words: 2×AB + AA = BBC. 2×72 + 77 = 221 → 2×12 + 96 = 120 → 2×11 + 78 = 100; next stage has 14 assignments. |

## Detailed results

### MK033 — The 17-letter poem as printed

The [mirror](https://www.math.uni-bielefeld.de/~sillke/PUZZLES/ALPHAMETIC/alphametic-mike-keith.html#lit) supplies 22 addends, including `REINTERPRETATION` twice. The CSV strips apostrophes without splitting possessives and retains the printed spelling `SAPIENTAL`. There are ten symbols and six that cannot be zero, so the search covers (4 \times 9! = 1{,}451{,}520) legal assignments. None satisfies the sum; an independent CP-SAT encoding agrees. [Keith’s revised poem](https://www.cadaeic.net/alphas.htm) changes more than the spelling: it also adds `ORIENTATIONS`. The zero-solution finding applies to the mirror’s instance.

### MK048 and MK090 — Where the order-three chain breaks

The unique seed is `874 + 584 = 1458`. Squaring and retaining 3, 3, and 4 digits gives `876`, `056`, and `5764`. Relabeling digits gives `HGF + JEF = EGFD` if 0 is labeled J and 1–9 are labeled A–I. Two of its **14** solutions are `423 + 813 = 1236` and `523 + 713 = 1236`; H and J exchange values. The revised source’s A=0 through J=9 convention just renames the symbols.

Dropping padding gives `HGF + EF = EGFD`, which has no solution. The left side is at most 1098, so the four-digit result must start with 10: E=1 and G=0. To reach 1000, H must be 9 (otherwise the left side is at most 998). But substituting E=1, G=0, and H=9 gives `910 + 2×F ≤ 928`. Neither convention yields a unique second stage.

### MK053 — Page-wide uniqueness

The [mirror’s introduction](https://www.math.uni-bielefeld.de/~sillke/PUZZLES/ALPHAMETIC/alphametic-mike-keith.html) says every presented alphametic is unique. MK034 is an exception the page itself flags: `7502 + 1 + 4554 = 12057` and `8503 + 1 + 4554 = 13058` both solve the palindrome. MK038 is a separate example: K and R each occur twice in the tens column of its addends and nowhere else, so swapping their digits preserves the sum and all digit rules. The two assignments yield the same total, 9694. The word-square variants do not contradict uniqueness **with** their stated objectives: each minimum and maximum is unique, though the underlying sums have multiple assignments.

### MK054 — Minimum size is 12

Count every written digit-symbol position, including repeats, across the addends and result. Consider ordinary decimal addition with at least two positive addends, ten distinct symbols, no printed digits, and no leading zero, even on a one-symbol word. The [source](https://www.math.uni-bielefeld.de/~sillke/PUZZLES/ALPHAMETIC/alphametic-mike-keith.html) says “smallest” without defining the metric.

**Upper bound:** `ALPH + .A. = METIC` occupies `4 + 3 + 5 = 12` positions. Its only solution is `9864 + 393 = 10257`, with the period mapped to 3. It uses every digit.

**Lower bound:** Fewer than ten positions cannot contain ten symbols. At ten positions all symbols are singletons; at eleven exactly one pair of positions shares a symbol. Sort the addend widths (addition is commutative) and enumerate all positive width lists with at least two addends, no addend wider than the result, and the given total size. For each width list and possible repeated pair, test the digit bijections. A position contributes its power of ten with a plus sign for an addend or minus for the result. A repeated symbol gets the sum of its two coefficients and is forbidden zero if either position leads a word. Count only up to two solutions.

| Positions | Width lists with result width | Patterns tested | No solution | Unique | Multiple |
|---:|---:|---:|---:|---:|---:|
| 10 | 36 | 36 | 24 | 0 | 12 |
| 11 | 50 | 2,750 | 1,888 | 0 | 862 |

Patterns are counted before removing any remaining symmetries among equal-width addends. An independent check generated actual addends, computed their sums, and grouped by the position of the repeated digit; it reproduced the table. CP-SAT independently checked the 12-position witness.

Replay the lower bound: `g++ -O3 -std=c++20 benchmarks/keith_minimum.cpp -o /tmp/keith_minimum && /tmp/keith_minimum`.

### MK058 — Limen’s two-addend examples

Both were constructed by **Limen**. Each has exactly one solution, using all ten digits.

`RETINOSCOPIST + TOTIPOTENCIES = NOREPINEPHRINE` (13, 13, 14 letters):

```text
4369107508976 + 6069806315937 = 10438913824913
C=5 E=3 H=2 I=9 N=1 O=0 P=8 R=4 S=7 T=6
```

`NONASSOCIATION + RATIOCINATIONS = PROTOHISTORIAN` (14, 14, 14 letters):

```text
39320097426493 + 12649743264930 = 51969840691423
A=2 C=7 H=8 I=4 N=3 O=9 P=5 R=1 S=0 T=6
```

No maximum has been established. Keith’s 67-letter compound number name under MK071 was checked with `C=5 E=3 I=6 L=2 N=9 O=7 T=4 V=1 W=8 Y=0`.

### MK063 — 252, not 266

For sums 2–49 there are **1,091,695** unordered partitions into at least two positive addends. The two necessary filters above leave **54,440** candidates. For each, the replay counts assignments only up to two: zero, one, or multiple is all that matters. The nonzero counts of puzzles with exactly one assignment are:

| Sum | 11 | 20 | 30 | 40 | 41 | 42 |
|---|---:|---:|---:|---:|---:|---:|
| Unique puzzles | 1 | 13 | 20 | 94 | 67 | 57 |

These sum to 252 and match [Keith’s later Table 1](https://www.matsolin.com/vogeler/Proceedings_of_the_recreational_mathemat.pdf#page=153). Including 50 would add 190, not 14, so the discrepancy is not explained by an inclusive cutoff. The source does not provide its 1994 candidate list or solver, so the cause of the earlier count is unknown.

### MK067 — Why 54 is a counterexample

The conjecture concerns two different counts: a qualifying puzzle must have exactly **one digit assignment**, and there must be exactly **one qualifying puzzle** for that number-word result. Of the 386,154 partitions of 54 into at least two addends, 7,966 survive the two necessary filters. Exactly one qualifies:

```text
2×THIRTEEN + NINE + 2×FOUR + 2×THREE + 5×ONE = FIFTYFOUR
2×13       + 9    + 2×4    + 2×3     + 5×1   = 54
2×90869224 + 4842 + 2×1756 + 2×90622 + 5×742 = 181931756
```

The unique mapping is `E=2 F=1 H=0 I=8 N=4 O=7 R=6 T=9 U=5 Y=3`. Permuting addends does not create a new puzzle. No result below 54 other than 11 has a count of one: below 50 see MK063; at 50–53 the counts are 190, 26, 21, and 0. This is the first counterexample under these conventions, not a claim of discovery priority: [Keith’s later table](https://www.matsolin.com/vogeler/Proceedings_of_the_recreational_mathemat.pdf#page=153) already records one at 54.

### MK068 — Three wishes

> A girl stole a glass bottle. A genie yawned inside. It said, “State three wishes.” The thief needed one friend. “Stay and share dinner.” They wished away their dishes.

For [Keith’s per-sentence challenge](https://www.math.uni-bielefeld.de/~sillke/PUZZLES/ALPHAMETIC/alphametic-mike-keith.html#lit), the last word of **each sentence** is its sum. All preceding words are addends, including articles and dialogue tags. Ignore case and punctuation; start a fresh letter-to-digit mapping each sentence. The title is not part of the puzzle.

| # | Alphametic | Only solution |
|---:|---|---|
| 1 | `A + GIRL + STOLE + A + GLASS = BOTTLE` | 9 + 4605 + 78253 + 9 + 45977 = 128853 |
| 2 | `A + GENIE + YAWNED = INSIDE` | 7 + 90620 + 174603 = 265230 |
| 3 | `IT + SAID + STATE + THREE = WISHES` | 67 + 8563 + 87574 + 72044 = 168248 |
| 4 | `THE + THIEF + NEEDED + ONE = FRIEND` | 628 + 62184 + 388080 + 938 = 451830 |
| 5 | `STAY + AND + SHARE = DINNER` | 9786 + 841 + 93825 = 104452 |
| 6 | `THEY + WISHED + AWAY + THEIR = DISHES` | 8960 + 437965 + 1410 + 89632 = 537967 |

Column-by-column digit search and independent CP-SAT enumeration both found exactly one assignment per row. To replay, pass any one equation above to `python main.py --mode all` as a single quoted argument.

### MK071 — The 17-letter record

`PLENIPOTENTIARIES` is 17 letters long, but the mirror’s equation does not establish a record because it has no solution (MK033). A verified 67-letter result term from [Keith’s later paper](https://matsolin.com/vogeler/Proceedings_of_the_recreational_mathemat.pdf#page=156) is the number-name prefix `NINETYNINECENTILLIONNINETYNINENONILLIONNINETYNINEOCTILLION` followed by `NINETYONE`. In the corresponding puzzle one addend has the same prefix and ends in `TWENTYTWO`; the other addends total 69 in number words. CP-SAT confirms the digit assignment in MK058 is unique. This beats 17 when number-name compounds are allowed as single terms, as they are for the doubly-true puzzles. It does not settle a narrower record for single dictionary words in literary alphametics, or disprove what Keith believed at the time.

### MK073 — Palindromes with exactly two solutions

[Keith’s older page](https://www.math.uni-bielefeld.de/~sillke/PUZZLES/ALPHAMETIC/alphametic-mike-keith.html#lit) prints just one example, “Neil A. sees alien,” as MK034. Three more come from the [rec.puzzles palindrome archive](https://rec-puzzles.org/puzzles/language/english/sentences/palindromes.html). These establish the mathematical claim, but do not identify Keith’s unlisted examples; his [revised page](https://www.cadaeic.net/alphas.htm#lit) instead gives uniquely solvable palindromes (MK072).

Each row reads the same backward once spaces and punctuation are removed. The final word is the sum and every preceding word is an addend. Decimal digit enumeration and CP-SAT agree on the following complete lists:

| Palindrome | Both solutions, in word order |
|---|---|
| Neil A. sees alien. | 7502 + 1 + 4554 = 12057; 8503 + 1 + 4554 = 13058 |
| Enid and Edna dine. | 3628 + 768 + 3867 = 8263; 4179 + 619 + 4916 = 9714 |
| Mad as it is, it is Adam! | 910 + 13 + 25 + 23 + 25 + 23 = 1019; 912 + 13 + 74 + 73 + 74 + 73 = 1219 |
| A new order began; a more Roman age bred Rowena. | 7 + 352 + 81451 + 65073 + 7 + 9815 + 18973 + 705 + 6154 = 182537; 7 + 352 + 91451 + 65073 + 7 + 8915 + 19873 + 705 + 6154 = 192537 |

Rowena uses all ten digits. In the Neil example, the leading carry fixes A=1. If the units carry is 1, the tens and hundreds force I=9 and E=4 with no carry into the thousands; the units and thousands then give the impossible `2S=19`. With no units carry, I=0 and E=5. The units and thousands give S=4 and N=L+5, leaving only L=2 or L=3.

### MK080 — Two published DRAW chessametics

Keith did not name the example he saw. Both of these appeared in the *Journal of Recreational Mathematics* in 1980. Torbijn is the closer match because his sum is unique without an extra clue. The boards below are reconstructions, not the original diagrams.

**P. J. Torbijn, [“Black to Play and Draw”](https://www.mathtransit.com/mdetail.php?probid=89268&srcid=33), #863, 12:213.** The only solution to `P-Q6 + PxQ3 + K-B3 + K-K4 + K-K3 + K-Q4 + K-Q3 = DRAW` is `2036 + 2533 + 1083 + 1014 + 1013 + 1034 + 1033 = 9746`. White has Kf4 and Pc2; Black has Kf7 and Pd4. From `8/5k2/8/8/3p1K2/8/2P5/8 b - - 0 1`, the line is **1…d3 2.cxd3 Kf6 3.Ke4 Ke6 4.Kd4 Kd6**. The [Lichess tablebase](https://tablebase.lichess.ovh/standard?fen=8/5k2/8/8/3p1K2/8/2P5/8_b_-_-_0_1) confirms that only 1…d3 saves the draw.

**Robert T. Kurosaka, [“Narrow Escape”](https://www.mathtransit.com/mdetail.php?probid=89329&srcid=33), #802, 12:45.** The sum `Q-R6 + R-B5 + P-B4 + RxP + QxP + RxQ = DRAW` has three solutions; only `3426 + 2495 + 1494 + 251 + 351 + 253 = 8270` meets the printed clue `Q > R`. From `5r2/8/2p5/8/8/1bP1Q3/2k5/K7 w - - 0 1`, **1.Qh6 Rf4 2.c4 Rxc4 3.Qxc6 Rxc6** stalemates White.

### MK081 — Branching chessametics

Both diagrams are **White to play and mate in two**. In each, there is no mate in one, exactly one key (neither a check nor a capture), and a different, unique mating move for every legal Black reply.

Use full English descriptive file names and count ranks from the mover’s side. Each line gives three addends: the key, Black’s reply, and the mate. Following [Keith’s chessametic rules](https://www.math.uni-bielefeld.de/~sillke/PUZZLES/ALPHAMETIC/alphametic-mike-keith.html#chess), the printed ranks stay fixed without reserving their digits. The letters, hyphen, and capture sign `x` are digit symbols; check and mate annotations are omitted. Symbols have distinct digits, leading zeros are forbidden, and each branch is solved independently.

**Three branches — “Too bad!”** White: Kf3, Qf7, Bd1. Black: Kf1, pawn h6. FEN: `8/5Q2/7p/8/8/5K2/8/3B1k2 w - - 0 1`. The only key is **1.Qa2!**. The pawn gives Black a third reply; the bishop prevents the extra mates `Qb1#` and `Qa1#` in that branch by blocking the queen’s line to f1.

| After 1.Qa2 | Alphametic | Only solution |
|---|---|---|
| 1…Ke1 2.Qe2# | `Q-QR2 + K-K8 + Q-K2 = TOOBAD` | 85842 + 6568 + 8562 = 100972 |
| 1…Kg1 2.Qg2# | `Q-QR2 + K-KN8 + Q-KN2 = TOOBAD` | 59532 + 69608 + 59602 = 188742 |
| 1…h5 2.Qf2# | `Q-QR2 + P-KR4 + Q-KB2 = TOOBAD` | 45492 + 75394 + 45322 = 166208 |

**Four pieces — “Boo hoo!”** White: Kc2, Rb7. Black: Ka1, pawn a4. FEN: `8/1R6/8/8/p7/8/2K5/k7 w - - 0 1`. The only key is **1.Ra7!**. Black’s own pawn initially blocks the rook’s check; either Black move lets the rook take the pawn with mate.

| After 1.Ra7 | Alphametic | Only solution |
|---|---|---|
| 1…Ka2 2.Rxa4# | `R-QR7 + K-QR7 + RxP = BOOHOO` | 25327 + 75327 + 246 = 100900 |
| 1…a3 2.Rxa3# | `R-QR7 + P-QR6 + RxP = BOOHOO` | 25327 + 75326 + 247 = 100900 |

The addend widths or printed ranks distinguish every branch, even if symbols are renamed and addends reordered. The four-piece version keeps the same result value: Black’s move trades one unit between two addends. In the three-branch version even the numeric totals differ.

Replay: `uv run --no-project benchmarks/keith_chessametic.py`. The [checker](benchmarks/keith_chessametic.py) replays a legal game from the initial array to each diagram, checks every candidate key and reply, and enumerates digit assignments. The workbench’s CP-SAT solver independently confirms one solution per line.

### MK087 — Four characters, sixteen puzzles

The payload is `L=-U` without display spaces. Subtracting 33 and reversing each byte gives `11010100 00111000 00110000 00101100`. The decoded values are `6, 5, 0, 3, 4, 0, 6, 0, 1, 3`; the final two zero bits are unused. The first value seeds A–G, and the rest fill the grid in row order:

```text
A B C D
E F G E
H C D I
F J A C
```

Angles are clockwise; the mirror reverses each row before rotation. Each sum uses its three addends in grid order, so the arithmetic also records the full digit mapping. CP-SAT and direct enumeration of all (10!) assignments agreed on the counts, extrema, and uniqueness.

| Orientation | Assignments before optimizing | Minimum | Maximum |
|---|---:|---|---|
| 0° | 14 | 3058 + 1791 + 2586 = **7435** | 3260 + 1971 + 4605 = **9836** |
| 90° | 10 | 3791 + 2835 + 1468 = **8094** | 4673 + 1940 + 3259 = **9872** |
| 180° | 9 | 2496 + 1725 + 3063 = **7284** | 4093 + 2846 + 1531 = **8470** |
| 270° | 13 | 2051 + 1427 + 3618 = **7096** | 1802 + 2319 + 5726 = **9847** |
| Mirror 0° | 17 | 1678 + 3053 + 2164 = **6895** | 2948 + 5635 + 1290 = **9873** |
| Mirror 90° | 8 | 2486 + 5602 + 1297 = **9385** | 4657 + 3704 + 1492 = **9853** |
| Mirror 180° | 24 | 3970 + 1086 + 2352 = **7408** | 3598 + 1820 + 4364 = **9782** |
| Mirror 270° | 13 | 2085 + 1536 + 3472 = **7093** | 4857 + 3710 + 1294 = **9861** |

### MK092 — Seven in a row

**`REBEL + RIEBEL = ALBINI` has order exactly 7.** Riebel and Albini are surnames. For an all-English seed, **`WAKEN + WEAKEN = SQUEAK` has order exactly 6.**

Solve each stage independently with distinct digits and no leading zero. Square each number, retain as many trailing digits as the original number had, and encode them as A=0 through J=9, as in [Keith’s corrected statement](https://www.cadaeic.net/alphas.htm#order). The first row gives `47824, 687824, 471296`, which spell the second row. No suffix in either chain needs padding.

| Stage | Cryptarithm | Only solution |
|---:|---|---|
| 1 | `REBEL + RIEBEL = ALBINI` | 83732 + 843732 = 927464 |
| 2 | `EHICE + GIHICE = EHBCJG` | 92379 + 832379 = 924758 |
| 3 | `HJGEB + HJJGEB = DFIFGE` | 38105 + 388105 = 426210 |
| 4 | `JBACF + EJBACF = JGEBAA` | 67894 + 567894 = 635788 |
| 5 | `JFCDG + FJFCDG = DIAJEE` | 57283 + 757283 = 814566 |
| 6 | `ECAIJ + FECAIJ = HGIDFG` | 91534 + 691534 = 783068 |
| 7 | `HDBFG + CHDBFG = EJCGCE` | 51867 + 351867 = 403734 |
| 8 | `IFGIJ + DIFGIJ = BECHFG` | No solution |

The order-6 seed solves to `25879 + 275879 = 301758`. Its second stage, `CCGEB + CCCGEB = IJAFGE`, uniquely gives `88105 + 888105 = 976210`. This and row 3 above both square to the suffixes `91025, 491025, 964100`, so the two chains merge at row 4.

Both chains were checked by [enumerating digit assignments](benchmarks/keith_order.py) (`python benchmarks/keith_order.py`) and independently by CP-SAT. The terminal puzzle is impossible: its longer addend and result have the same last five symbols, so their difference is a multiple of 100000. The shorter, five-digit addend cannot equal that difference.

**How the search worked.** Addends with the same last four digits have squares with the same last four digits. That equality survives relabeling, and every solution of such a pattern must obey it. So [the search](benchmarks/keith_order_search.cpp) groups just the 7,605,000 sums of widths 5, 6, 6 with that shared suffix by digit-equality pattern. The 1,504,753 singleton groups are the unique stages. Linking their square suffixes back to the same table finds three order-7 seeds without padding, all merging at row 2 above. Seven is a construction, not a global upper bound.

### Historical note on doubly-true puzzles

Alan Wayne’s [problem E751, *American Mathematical Monthly*, January 1947, p. 38](https://www.jstor.org/stable/2304929), is already doubly true: `FORTY + TEN + TEN = SIXTY` reads as `40 + 10 + 10 = 60` and has the unique digit solution `29786 + 850 + 850 = 31486`. [Keith’s revised page](https://www.cadaeic.net/alphas.htm) also credits Wayne’s earlier examples. This rules out 1969 as the genre’s first appearance; it does not establish the earliest example or dispute Kahan’s later contributions.
