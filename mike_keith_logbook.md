# Mike Keith alphametics — pass 1 (2026-12-10)

**63 solved · 7 refuted · 1 unsatisfiable · 22 unchanged** across 93 rows in [the CSV](mike_keith_alphametics.csv).

The 49 seed equations were enumerated under the [mirror’s rules](https://www.math.uni-bielefeld.de/~sillke/PUZZLES/ALPHAMETIC/alphametic-mike-keith.html): base ten, distinct symbols, no leading zero (even for single-letter words), and fixed digits reusable by symbols. An exact integer meet-in-the-middle enumeration agreed with CP-SAT on all seed counts. For the doubly-true claims, enumerate integer partitions (unordered addend multisets, at least two addends) of each result from 2 to 54. Discard a partition only if an addend word exceeds the result length or the combined alphabet exceeds ten letters; expand standard English number words without spaces or hyphens and test for exactly one digit assignment. All 54,440 surviving candidates below 50 were classified.

Replay MK062–MK067: `g++ -O3 -std=c++20 benchmarks/keith_doubly_true.cpp -o /tmp/keith_doubly_true && /tmp/keith_doubly_true`. Columns are result, candidates tested, unique puzzles, cumulative unique puzzles, and (when there is exactly one) its number-word addends.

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
| MK028 | Doubly-true THOUSAND (11) | solved | 5×4748 + 2×47489884 + 877×348 + 4×984 = 95312640 [A=6 D=0 E=8 H=5 I=7 N=4 O=3 S=2 T=9 U=1]; unique. |
| MK029 | Sevvoth | solved | 2×265 + 2×21 + 29 + 57956 + 2×356471 + 2×7526 + 7519 + 74693 + 47 + 6519 + 152 + 1557 + 2×13465 + 174651 + 1426 + 19261 + 194751 + 927 + 957 + 9567 + 95671 + 93565 + 93655 + 94 = 1588493 [A=2 E=5 H=3 N=7 O=4 R=6 S=1 T=9 V=8]; unique. |
| MK030 | Flatiana | solved | 3 + 32 + 3294825 + 379549 + 88748 + 82587 + 4 + 498 + 42 + 5877342 + 57395 + 573298 = 10354323 [A=3 C=9 E=8 F=1 I=4 L=0 N=2 R=7 T=5]; unique. |
| MK031 | NICELY | solved | 2×7 + 3×73 + 2×71 + 5×8 + 83 + 81 + 5759 + 5839 + 397 + 389317 + 2×381 + 31759 + 31753 + 3185 + 15971 + 1599 = 486920 [A=7 C=6 E=9 I=8 L=2 N=4 R=5 S=3 T=1 Y=0]; unique. |
| MK032 | FINALE | solved | 2×1 + 3×128 + 17 + 4×818 + 25 + 2552 + 257 + 2×52 + 3×618 + 6128 + 6126 + 617 + 2×658 + 3×652 + 6552 + 4×67558 + 755 = 302149 [A=1 D=8 E=9 F=3 I=0 L=4 N=2 O=5 S=6 T=7]; unique. |
| MK033 | PLENIPOTENTIARIES | unsatisfiable | No assignment for the mirror’s spelling and addends, with or without allowing singleton zero. The changed poem on [Keith’s revised page](https://www.cadaeic.net/alphas.htm) is a separate instance. |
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
| MK048 | MYTH | refuted | 874 + 584 = 1458; the next equation HGF + JEF = EGFD has 14 assignments (J encodes 0). Without padding the next equation HGF + EF = EGFD has none. |
| MK049 | TREE | solved | 4561 + 561 = 5122 → 3832 + 832 = 4664 → 4554 + 554 = 5108 → 1724 + 724 = 2448; all four stages unique. Stage five has 75 assignments. |
| MK050 | Digit mapping | unsolved | Definition; enforced by the solver, no problem to solve. |
| MK051 | Leading digits | unsolved | Convention; enforced even for singleton words, as stated. |
| MK052 | Decimal symbol bound | solved | An injection into a ten-element set has at most ten inputs. |
| MK053 | Page-wide uniqueness | refuted | MK034 and MK038 each have two assignments; MK033 has none. |
| MK054 | Smallest ten-symbol instance | unsolved | MK001 is unique and uses all ten digits; the source does not specify the size metric. |
| MK055 | Construction meta-problem | unsolved | Broad construction program; no finite target specified. |
| MK056 | Dudeney publication | unsolved | 1924 publication corroborated by Keith’s later paper; priority claim not established. |
| MK057 | Elegance criterion | unsolved | Author’s aesthetic preference, not a mathematical proposition. |
| MK058 | Longest word | unsolved | Lower bound 67 letters: Keith’s prefix-extension example, [Extreme Alphametics, pp. 145–150](https://www.matsolin.com/vogeler/Proceedings_of_the_recreational_mathemat.pdf#page=153). Checked unique with C=5 E=3 I=6 L=2 N=9 O=7 T=4 V=1 W=8 Y=0. No maximum established; a lexicon is needed. |
| MK059 | Planet list | unsolved | Historical planet classification; not a puzzle. |
| MK060 | Doubly-true | unsolved | Definition; ordinary number-word totals checked for all 11 listed examples. |
| MK061 | Genre origin | refuted | [Keith’s revised page](https://www.cadaeic.net/alphas.htm) credits Alan Wayne’s 1947 examples, rather than a first appearance in 1969; Kahan’s broader output not counted here. |
| MK062 | Smallest unique doubly-true sum | solved | Exhaustive partition enumeration finds zero unique instances for 2–10 and one for 11. |
| MK063 | Unique doubly-true count below fifty | refuted | Found 252, not 266. Nonzero counts: 11→1, 20→13, 30→20, 40→94, 41→67, 42→57. Matches [Extreme Alphametics, pp. 145–150](https://www.matsolin.com/vogeler/Proceedings_of_the_recreational_mathemat.pdf#page=153), Table 1. |
| MK064 | Longest known doubly-true example | unsolved | MK028 has 888 addends. This does not establish what else the author knew. |
| MK065 | Largest known doubly-true result | unsolved | MK028 has literal sum 1000; the historical “known to author” claim is not independently testable. [Extreme Alphametics, pp. 145–150](https://www.matsolin.com/vogeler/Proceedings_of_the_recreational_mathemat.pdf#page=153) gives later examples well above it. |
| MK066 | Unique unique example below fifty | solved | Exactly one count of 1 below 50, at 11. See MK063 for the complete nonzero distribution. |
| MK067 | Unique unique integer | refuted | Counterexample n=54: 2×THIRTEEN + NINE + 2×FOUR + 2×THREE + 5×ONE = FIFTYFOUR. Exactly one puzzle after enumerating 7,966 potentially feasible partitions; its unique digit sum is 2×90869224 + 4842 + 2×1756 + 2×90622 + 5×742 = 181931756. Number words sum to 54. |
| MK068 | Story of alphametics | unsolved | [Extreme Alphametics, pp. 145–150](https://www.matsolin.com/vogeler/Proceedings_of_the_recreational_mathemat.pdf#page=153) gives a narrative poem with a unique alphametic per line; that is not the requested per-sentence construction. |
| MK069 | Sevvoth meter | unsolved | Perfect meter is not given an objective criterion. |
| MK070 | Flatiana syllables | solved | 5 = 1+2+2; 7 = 1+2+2+1+1; 5 = 1+2+1+1, using ordinary English pronunciations. |
| MK071 | Seventeen-letter word | refuted | The 17-letter token PLENIPOTENTIARIES really occurs, but the alleged record does not stand: see the verified 67-letter instance in MK058. MK033 as transcribed has no solution. |
| MK072 | Unique palindrome | solved | Mike Staniforth’s EMIT + A + MILE + LIMA = TIME, from [Keith’s revised page](https://www.cadaeic.net/alphas.htm), is a palindrome ignoring spaces and punctuation and uniquely gives 4278 + 6 + 2714 + 1726 = 8724. |
| MK073 | Palindrome near-misses | unsolved | MK034 verified to have exactly two solutions; other examples in this claim are unspecified. |
| MK074 | Exact literary quotations | solved | The two exact-quotation examples MK036 and MK037 both have one assignment. |
| MK075 | Macbeth adaptation | unsolved | The source gives the late-1970s date; composition date not independently verified. |
| MK076 | First published chessametic | unsolved | Citation supplied; publication priority not checked in this pass. |
| MK077 | Fixed digits | unsolved | Rule, not a puzzle. Applied to both chess sums. |
| MK078 | Short-game notation | solved | 1.e4 e5 2.Bc4 a5 3.Qf3 h5 4.Qxf7# is legal. Swap a5 and h5 for the same position at White’s fourth turn. Qf3 takes the king-bishop pawn on f7; the bishop on c4 protects the queen. |
| MK079 | Long-game properties | solved | The 25-ply line is legal and uniquely specified by the board and printed moves; the arithmetic also has one assignment (MK039). |
| MK080 | Draw chessametic | unsolved | No move sequence provided. |
| MK081 | Branching chess problem | unsolved | No branching chess composition established in this pass. |
| MK082 | Other games | solved | Keith’s checkers example on [Keith’s revised page](https://www.cadaeic.net/alphas.htm): G1-H2 + E3XG1 + C1XC5 = CURSES; unique numeric sum 61202 + 73361 + 11315 = 145878. |
| MK083 | Four-rotation square | solved | All eight min/max variants have unique optima; underlying per-rotation counts 8, 9, 18, 18. |
| MK084 | Larger squares | solved | Keith’s 5×5 grid from [Extreme Alphametics, pp. 145–150](https://www.matsolin.com/vogeler/Proceedings_of_the_recreational_mathemat.pdf#page=153): ABBCD / AEFEE / GEHIJ / FJJIE / JIJDG (ten symbols relabeled). Each rotation already has a unique solution, so each has a unique min and max. |
| MK085 | Horizontal and vertical words | solved | Keith’s 5×5 word square from [Extreme Alphametics, pp. 145–150](https://www.matsolin.com/vogeler/Proceedings_of_the_recreational_mathemat.pdf#page=153): BROOM / AORTA / BATTS / ACHES / SHORE. Columns: BABAS / ROACH / ORTHO / OTTER / MASSE. Verified unique in each reading: 29553 + 15961 + 21668 + 17408 = 84590; 26269 + 31647 + 13571 + 15503 = 86990. |
| MK086 | Unique without optimization | solved | Under the per-rotation reading (each rotation unique without optimization), the MK084 grid works. Clockwise numeric sums: 10047 + 18388 + 28569 + 39968 = 96972; 27988 + 12440 + 22670 + 31145 = 94243; 38242 + 14225 + 24013 + 11516 = 87996; 10706 + 40331 + 28577 + 20073 = 99687. The four assignments are different; this is not a shared-mapping construction. |
| MK087 | L=-U | unsolved | Puzzle statement not recovered from the linked reference. |
| MK088 | Order-n transformation | unsolved | Definition; [Keith’s revised page](https://www.cadaeic.net/alphas.htm) explicitly uses A=0, …, J=9. The older page omits how to encode 0. A bijective relabeling does not change solution counts. |
| MK089 | Transformation example | solved | 234² = 54756, and 54756 mod 1000 = 756. |
| MK090 | Order-three uniqueness | refuted | MK048 stage two has 14 assignments with fixed-width decimal padding; it has zero without padding. Neither reading gives uniqueness. |
| MK091 | Order-four construction | solved | Four unique stages, then 75 assignments at stage five. See MK049. |
| MK092 | Higher order | unsolved | Reverse search found no pure predecessor of TAR + STAR = TREE under the given suffix-square rule at widths 3,4,4. No higher-order example found. |
| MK093 | More words | solved | Order 3 with four words: 2×AB + AA = BBC. 2×72 + 77 = 221 → 2×12 + 96 = 120 → 2×11 + 78 = 100; next stage has 14 assignments. |
