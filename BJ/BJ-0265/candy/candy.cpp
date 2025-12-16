#include <bits/stdc++.h>
using namespace std;

namespace {
    uint64_t n, m;
    vector<pair<uint64_t, uint64_t>> A;

    auto userem(vector<pair<uint64_t, uint64_t>> B, uint64_t rem) -> uint64_t {
        uint64_t res = 0;
        priority_queue<pair<uint64_t, uint64_t>, vector<pair<uint64_t, uint64_t>>, greater<>> Q;
        for (uint64_t i = 0; i != n; ++i)
            Q.emplace(B[i].first, i);
        while (true) {
            auto o = Q.top();
            if (o.first > rem)
                break;
            Q.pop(), Q.emplace(o.first == B[o.second].first ? B[o.second].second : B[o.second].first, o.second);
            rem -= o.first, ++res;
        }
        return res;
    }
}

auto main() -> int {
    #define FILENAME "candy"
    freopen(FILENAME".in", "r", stdin), freopen(FILENAME".out", "w", stdout);
    cin.tie(nullptr)->sync_with_stdio(false);

    cin >> n >> m;
    A.resize(n), for_each(A.begin(), A.end(), [&](auto& i) { cin >> i.first >> i.second; });

    auto best = min_element(A.begin(), A.end(), [&](auto x, auto y) { return x.first + x.second < y.first + y.second; });
    auto bsum = best->first + best->second;

    uint64_t ucnt = m / bsum, rem = m % bsum, ans = ucnt * 2 + userem(A, rem);
    for (uint32_t i = 0; i < 30; ++i) {
        ucnt > i && (swap(best->first, best->second), (ans = max(ans, ucnt * 2 - 2 * i - 1 + userem(A, rem + best->first + i * bsum))));
        ucnt > i && (ans = max(ans, ucnt * 2 - 2 * i - 2 + userem(A, rem + bsum * (i + 1))));
    }
    cout << ans << '\n';

    {
        constexpr auto Anon = 0x0908, Soyo = 0x0527, Tomori = 0x1122, Taki = 0x0809, Rana = 0x0222;
        clog << "Duration = " << clock() / 1000 << "ms\n";
        return Anon & Soyo & Tomori & Taki & Rana;
    }
}