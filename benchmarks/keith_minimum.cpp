// MK054: enumerate alphametics of 10 or 11 positions, up to symbol renaming.
#include <algorithm>
#include <array>
#include <bit>
#include <cstdlib>
#include <iostream>
#include <vector>

using namespace std;

struct Term {
    int coefficient = 0;
    bool leading = false;
};

int solution_count(array<Term, 10> terms) {
    sort(terms.begin(), terms.end(), [](Term a, Term b) {
        return abs(a.coefficient) > abs(b.coefficient);
    });
    int low[11] = {}, high[11] = {};
    for (int i = 9; i >= 0; --i) {
        int c = terms[i].coefficient;
        low[i] = low[i + 1] + min(c * terms[i].leading, 9 * c);
        high[i] = high[i + 1] + max(c * terms[i].leading, 9 * c);
    }
    int count = 0;
    auto assign = [&](auto&& self, int i, unsigned digits, int target) -> void {
        if (count == 2 || target < low[i] || target > high[i])
            return;
        if (i == 10) {
            ++count;
            return;
        }
        unsigned available = digits & (terms[i].leading ? 1022u : 1023u);
        for (; available; available &= available - 1) {
            int digit = countr_zero(available);
            self(self, i + 1, digits ^ (1u << digit),
                 target - digit * terms[i].coefficient);
        }
    };
    assign(assign, 0, 1023u, 0);
    return count;
}

int main() {
    cout << "positions width-signatures zero unique multiple\n";
    for (int size : {10, 11}) {
        array<int, 3> counts{};
        int signatures = 0;
        for (int result_width = 1; result_width < size - 1; ++result_width) {
            vector<int> widths;
            auto partition = [&](auto&& self, int remaining, int least) -> void {
                if (remaining) {
                    for (int w = least; w <= min(remaining, result_width); ++w) {
                        widths.push_back(w);
                        self(self, remaining - w, w);
                        widths.pop_back();
                    }
                    return;
                }
                if (widths.size() < 2)
                    return;
                ++signatures;
                vector<Term> slots;
                auto word = [&](int width, int sign) {
                    int power = sign;
                    for (int i = 0; i < width; ++i, power *= 10)
                        slots.push_back({power, i == width - 1});
                };
                for (int w : widths)
                    word(w, 1);
                word(result_width, -1);
                if (size == 10) {
                    array<Term, 10> terms;
                    copy(slots.begin(), slots.end(), terms.begin());
                    ++counts[solution_count(terms)];
                } else {
                    for (int first = 0; first < size; ++first) {
                        for (int second = first + 1; second < size; ++second) {
                            array<Term, 10> terms;
                            // The two positions represent the only repeated symbol.
                            copy_n(slots.begin(), second, terms.begin());
                            copy(slots.begin() + second + 1, slots.end(), terms.begin() + second);
                            terms[first].coefficient += slots[second].coefficient;
                            terms[first].leading |= slots[second].leading;
                            ++counts[solution_count(terms)];
                        }
                    }
                }
            };
            partition(partition, size - result_width, 1);
        }
        cout << size << ' ' << signatures;
        for (int count : counts)
            cout << ' ' << count;
        cout << '\n';
        if (counts[1])
            return 1;
    }
}
