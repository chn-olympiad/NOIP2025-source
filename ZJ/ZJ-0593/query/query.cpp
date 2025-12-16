#include <bits/stdc++.h>
using namespace std;
using i64 = long long;
using u64 = unsigned long long;
const int N = 100010;
i64 n, a[N], s[N], q;
int main() {
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
    cin >> n;
    for (int i = 1; i <= n; ++i) {
        cin >> a[i];
        s[i] = s[i-1] + a[i];
    }
    cin >> q;
    while (q --) {
        int L, R;
        cin >> L >> R;
        i64 res = 0;
        for (u64 i = 1; i <= n; i ++) {
            i64 mmax = 0;
            for (int len = L; len <= R; ++len) {
                for (int l = 1, r = l + len -1;l <= i && r <= n; l ++, r ++) {
                    mmax = max(mmax, s[r] - s[l-1]);
                }
            }
            
            res ^= (i * mmax);
        }
        cout << res << '\n';
    }
    return 0;
}