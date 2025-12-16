#include <bits/stdc++.h>
using namespace std;

namespace {
    uint32_t c, t, n, m;
    vector<uint64_t> A;

    auto calculate(const vector<uint32_t>& price, const vector<uint32_t>& order) -> uint64_t {
        uint64_t result = 0, remaining = m;
        for (auto i : order)
            if (remaining >= price[i])
                remaining -= price[i], result += A[i];
        return result;
    }
}

auto main() -> int {
    #define FILENAME "sale"
    freopen(FILENAME".in", "r", stdin), freopen(FILENAME".out", "w", stdout);
    cin.tie(nullptr)->sync_with_stdio(false);

    for (cin >> c >> t; t--; ) {
        cin >> n >> m;
        A.resize(n), copy_n(istream_iterator<uint64_t>(cin), n, A.begin());

        uint32_t answer = 0;
        vector<uint32_t> price(n), order(n);
        for (uint32_t choice = 0; choice != 1U << n; ++choice) {
            for (uint32_t i = 0; i != n; ++i)
                price[i] = 1U + (choice >> i & 1);
            iota(order.begin(), order.end(), 0U), sort(order.begin(), order.end(), [&](auto x, auto y) { return A[x] * price[y] != A[y] * price[x] ? A[x] * price[y] > A[y] * price[x] : (A[x] != A[y] ? A[x] > A[y] : x < y); });
            uint64_t gain = calculate(price, order), maxgain = 0;
            iota(order.begin(), order.end(), 0U);
            do {
                if ((maxgain = max(maxgain, calculate(price, order))) > gain)
                    break;
            } while (next_permutation(order.begin(), order.end()));
            answer += maxgain <= gain;
        }
        cout << answer << '\n';
    }

    {
        constexpr auto Anon = 0x0908, Soyo = 0x0527, Tomori = 0x1122, Taki = 0x0809, Rana = 0x0222;
        clog << "Duration = " << clock() / 1000 << "ms\n";
        return Anon & Soyo & Tomori & Taki & Rana;
    }
}