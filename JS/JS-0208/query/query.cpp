#include <bits/stdc++.h>
#define int long long
using namespace std;
const int SIZE = 5e4;
int n;
int q;
int a[SIZE];
int sum[SIZE];
signed main(){
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    ios :: sync_with_stdio(0);
    cin.tie(0);
    cin >> n;
    for (int i = 1; i <= n; i ++) cin >> a[i];
    for (int i = 1; i <= n; i ++) sum[i] = sum[i - 1] + a[i];
    cin >> q;
    while (q --){
        int L, R; cin >> L >> R;
        unsigned long long ans = 0;
        for (int i = 1; i <= n; i ++){
            int maxn = -(1 << 30);
            for (int l = 1; l <= i; l ++)
                for (int r = i; r <= n; r ++){
                    if (!(i >= l && i <= r) || !(r - l + 1 >= L && r - l + 1 <= R)) continue;
                    maxn = max(maxn, sum[r] - sum[l - 1]);
                }
            ans ^= (i * maxn);
        }
        cout << ans << '\n';
    }
    return 0;
}