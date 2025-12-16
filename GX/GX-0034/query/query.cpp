#include <bits/stdc++.h>
using namespace std;
const int N = 5e4 +5;
int n, q, a[N];
long long s[N];
int main() {
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    cin.tie(0)->sync_with_stdio(0);
    cin >> n;
    for (int i = 1; i <= n; i++) cin >> a[i], s[i] = s[i - 1] + a[i];
    cin >> q;
    for (int t = 1, l, r; t <= q; t++) {
        cin >> l >> r;
        long long ans = -1e18;
        unsigned long long res = 0;
        for (int i = 1; i <= n; i++) {
            ans = -1e18;
            for (int j = i; j >= 1; j--)
                for (int k = i; k <= n; k++)
                    if (k - j + 1 >= l && k - j + 1 <= r)
//                        cout << k << ", " << j <<": " << s[k] - s[j - 1] << '\n',
                        ans = max(ans, s[k] - s[j - 1]);
//            cout << i * ans << '\n';
            res ^= 1ULL * i * ans;
        }
        cout << res << '\n';
    }
    return 0;
}
