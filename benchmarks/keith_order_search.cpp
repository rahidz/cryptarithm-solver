// Find MK092 chains among 5 + 6 = 6 digit sums with a shared four-digit suffix.
// g++ -O3 -std=c++20 benchmarks/keith_order_search.cpp -o /tmp/keith_order_search
#include <algorithm>
#include <cstdint>
#include <iostream>
#include <vector>

struct Sum {
    uint64_t pattern;
    uint32_t a, b;
};

uint64_t pattern(uint32_t a, uint32_t b, uint32_t c) {
    uint64_t names = 0, result = 0;
    unsigned next = 1;
    auto append = [&](uint32_t n, int width) {
        for (; width; --width, n /= 10) {
            unsigned shift = 4 * (n % 10);
            unsigned name = (names >> shift) & 15;
            if (!name) {
                name = next++;
                names |= uint64_t(name) << shift;
            }
            result = result * 16 + name;
        }
    };
    // The low four digits of b are already recorded in a.
    append(c, 6);
    append(b / 10'000, 2);
    append(a, 5);
    return result;
}

uint32_t square_suffix(uint32_t n, uint32_t modulus) {
    return uint64_t(n) * n % modulus;
}

int main() {
    std::vector<Sum> sums;
    sums.reserve(7'605'000);
    for (uint32_t a = 10'000; a < 100'000; ++a) {
        for (uint32_t b = 100'000 + a % 10'000; a + b < 1'000'000; b += 10'000) {
            sums.push_back({pattern(a, b, a + b), a, b});
        }
    }
    const auto candidates = sums.size();
    auto less = [](const Sum& x, const Sum& y) { return x.pattern < y.pattern; };
    std::sort(sums.begin(), sums.end(), less);
    size_t kept = 0;
    for (size_t start = 0; start < sums.size();) {
        size_t end = start + 1;
        while (end < sums.size() && sums[end].pattern == sums[start].pattern) ++end;
        if (end == start + 1) sums[kept++] = sums[start];
        start = end;
    }
    sums.resize(kept);

    constexpr int missing = -1, padded = -2;
    std::vector<int> edges;
    edges.reserve(kept);
    for (auto [key, a, b] : sums) {
        auto x = square_suffix(a, 100'000);
        auto y = square_suffix(b, 1'000'000);
        auto z = square_suffix(a + b, 1'000'000);
        if (x < 10'000 || y < 100'000 || z < 100'000) {
            edges.push_back(padded);
            continue;
        }
        Sum next{pattern(x, y, z), 0, 0};
        auto it = std::lower_bound(sums.begin(), sums.end(), next, less);
        edges.push_back(it != sums.end() && it->pattern == next.pattern
                            ? int(it - sums.begin())
                            : missing);
    }

    std::vector<int> path;
    for (int start = 0; start < int(kept); ++start) {
        path.clear();
        int node = start;
        while (node >= 0 && std::find(path.begin(), path.end(), node) == path.end()) {
            path.push_back(node);
            node = edges[node];
        }
        if (node != missing || path.size() < 6) continue;
        std::cout << "Order " << path.size() << ':';
        for (auto index : path) {
            auto [key, a, b] = sums[index];
            std::cout << " | " << a << '+' << b << '=' << a + b;
        }
        std::cout << '\n';
    }
    std::cerr << candidates << " sums; " << kept << " unique patterns\n";
}
