#include <bits/stdc++.h>

namespace sale {
    using ull = unsigned long long int;

    constexpr auto operator""_uz(const ull num) -> std::size_t {
        return static_cast<std::size_t>(num);
    }

    template <typename ...Args>
    inline void printlog(Args &&...args) {
        int _[] = { 0, (std::cout << args, 0)... };
        std::cout.flush();
    }

    std::ifstream fin("sale.in");
    std::ofstream fout("sale.out");

    std::size_t n;
    std::size_t m;

    constexpr auto mod = 998'244'353ull;

    std::vector<ull> inps;

    struct Solve1 {
        std::vector<bool> incs;
        std::vector<std::size_t> pos;

        ull r{ };

        void calc(std::size_t i) {
            if (i < n) {
                calc(i + 1);
                incs[i] = true;
                calc(i + 1);
                incs[i] = false;
                return;
            }

            std::sort(pos.begin(), pos.end(), [&](const std::size_t &x, const std::size_t &y) {
                auto xv = inps[x], xr = xv;
                auto yv = inps[y], yr = yv;

                if (incs[x]) yv *= 2;
                if (incs[y]) xv *= 2;

                if (xv != yv) return xv > yv;
                if (xr != yr) return xr > yr;
                return x < y;
            });

            auto v = m;
            ull counter{ };
            for (const auto &p : pos) {
                if (incs[p]) {
                    if (v < 2) continue;
                    v -= 2;
                } else {
                    --v;
                }
                counter += inps[p];
                if (!v) break;
            }

            std::sort(pos.begin(), pos.end(), [&](const std::size_t &x, const std::size_t &y) {
                if (incs[x]) {
                    if (!incs[y]) return true;
                } else {
                    if (incs[y]) return false;
                }

                return inps[x] > inps[y];
            });

            const auto head = pos.begin();
            const auto tail = pos.end();

            auto bi = head;
            while (bi != tail && incs[*bi]) ++bi;

            auto ai = head;

            v = m;
            ull counter2{ };
            while (v >= 2 && ai != bi) {
                v -= 2;
                counter2 += inps[*ai];
                ++ai;
            }
            while (v && bi != tail) {
                --v;
                counter2 += inps[*bi];
                ++bi;
            }

            while (true) {
                if (ai == head) break;
                --ai;

                if (bi == tail) break;
                auto num = inps[*bi];
                if (++bi == tail) break;
                num += inps[*bi];

                if (num < inps[*ai]) break;
                counter2 += (num - inps[*ai]);

                ++bi;
            }

            if (counter < counter2) return;
            
            ++r;
            if (r > mod) r -= mod;
        }

        inline void run() {
            incs.resize(n, false);

            pos.resize(n);
            std::iota(pos.begin(), pos.end(), 0_uz);

            calc(0_uz);
            fout << r << '\n';
        }
    };

    inline void main() {
        std::size_t c, t;
        fin >> c >> t;

        while (t--) {
            fin >> n >> m;

            inps.resize(n);
            for (auto &i : inps) fin >> i;

            Solve1().run();
        }
    }
}

int main() {
    std::ios_base::sync_with_stdio(false);
    std::cout.tie(nullptr);

    sale::main();

    std::cout.flush();
    sale::fout.flush();

    sale::fin.close();
    sale::fout.close();

    return 0;
}