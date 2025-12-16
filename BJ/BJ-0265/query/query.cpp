#include <bits/stdc++.h>
using namespace std;

namespace {
    uint32_t n, m, q, l, r;
    vector<int64_t> A, S;
}

auto main() -> int {
    #define FILENAME "query"
    freopen(FILENAME".in", "r", stdin), freopen(FILENAME".out", "w", stdout);
    cin.tie(nullptr)->sync_with_stdio(false);

    cin >> n, m = uint32_t(sqrt(n));
    A.resize(n + 1), copy_n(istream_iterator<int64_t>(cin), n, A.begin() + 1);
    S.resize(n + 1), partial_sum(A.begin(), A.end(), S.begin());

    for (cin >> q; q--; ) {
        cin >> l >> r;
        uint64_t answer = 0;
        for (uint32_t i = 1; i <= n; ++i) {
            int64_t result = numeric_limits<int64_t>::min();
            for (uint32_t length = l; length <= r; ++length)
                for (uint32_t j = i < length ? 1 : i - length + 1; j <= i && j + length - 1 <= n; ++j)
                    result = max(result, S[j + length - 1] - S[j - 1]);
            answer ^= uint64_t(result) * i;
        }
        cout << answer << '\n';
    }

    {
        constexpr auto Anon = 0x0908, Soyo = 0x0527, Tomori = 0x1122, Taki = 0x0809, Rana = 0x0222;
        clog << "Duration = " << clock() / 1000 << "ms\n";
        return Anon & Soyo & Tomori & Taki & Rana;
    }
}