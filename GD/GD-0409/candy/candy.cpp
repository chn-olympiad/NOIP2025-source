#include <bits/stdc++.h>

namespace candy {
    using ull = unsigned long long int;

    constexpr auto operator""_uz(const ull num) -> std::size_t {
        return static_cast<std::size_t>(num);
    }

    template <typename ...Args>
    inline void printlog(Args &&...args) {
        int _[] = { 0, (std::cout << args, 0)... };
    }

    std::ifstream fin("candy.in");
    std::ofstream fout("candy.out");

    std::size_t n;
    ull m;

    struct two {
        ull odd;
        ull all;
    };

    std::vector<two> inps;

    inline void main() {
        fin >> n >> m;

        inps.resize(n);
        for (auto &i : inps) {
            fin >> i.odd >> i.all;
            i.all += i.odd;
        }

        std::sort(inps.begin(), inps.end(),
            [](const two &x, const two &y) { return x.odd < y.odd; }
        );

        auto mina = std::min_element(inps.begin(), inps.end(),
            [](const two &x, const two &y) { return x.all < y.all; }
        )->all;

        auto r = (m / mina) * 2;

        for (auto i = 0_uz; i < n; ++i) {
            if (m < inps[i].odd) break;
            m -= inps[i].odd;
            r = std::max(r, i + 1 + (m / mina) * 2);
        }

        fout << r << '\n';
        return;
    }
}

int main() {
    std::ios_base::sync_with_stdio(false);
    std::cout.tie(nullptr);

    candy::main();

    std::cout.flush();
    candy::fout.flush();
    
    candy::fin.close();
    candy::fout.close();

    return 0;
}