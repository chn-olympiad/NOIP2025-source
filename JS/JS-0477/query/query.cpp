#include <cstring>
#include <iostream>
#include <algorithm>
#include <cstdio>
#include <vector>
#include <functional>
#include <bitset>
#include <cmath>

namespace std {
    class Read {
        public:
        template<typename T>
        inline Read operator >> (T & x) {
            T sum = 0, opt = 1;
            char ch = getchar();
            while(!isdigit(ch)) opt = (ch == '-') ? -1 : 1, ch = getchar();
            while( isdigit(ch)) sum = (sum << 1) + (sum << 3) + (ch ^ 48), ch = getchar();
            x = sum * opt; return *this;
        }
    };
}
#define int long long
#define all(a) a.begin(), a.end()

using namespace std; Read fin;

const int INF = 0x3f3f3f3f3f3f3f3f;
const int Mod = 998244353;

signed main() {
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);

    int n; fin >> n;
    vector<int> presum(n + 1);

    for (int i = 1; i <= n; i ++ ) fin >> presum[i], presum[i] += presum[i - 1];

    int q; fin >> q;
    while(q -- ) {
        vector<int> k(n + 1, -INF);
        int L, R; fin >> L >> R;

        for (int l = 1; l <= n; l ++ ) {
            for (int len = L; len <= R; len ++ ) {
                int r = l + len - 1;
                if (r > n) break;
                int t = presum[r] - presum[l - 1];
                for (int i = l; i <= r; i ++ )
                    k[i] = max(k[i], t);
            }
        }

        int ans = k[1];
        for (int i = 2; i <= n; i ++ ) ans ^= i * k[i];
        cout << (unsigned int)ans << endl;
    }
}