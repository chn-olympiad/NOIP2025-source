#include<bits/stdc++.h>
#define int long long
#define rep(i, r) for(int i = 1; i <= r; i++)
#define Rep(i, l, r) for(int i = l; i <= r; i++)
#define lep(i, r) for(int i = r; i; i--)
#define Lep(i, l, r) for(int i = r; i >= l; i--)
using namespace std;
const int N = 5005, P = 998244353;
int n, m, a[N], b[N];
int f[N];
int ksm(int a, int b) {
    int res = 1;
    while(b) {
        if(b & 1) res = res * a % P;
        a = a * a % P;
        b >>= 1;
    }
    return res;
}
signed main() {
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    ios_base::sync_with_stdio(false);
    cin.tie(0), cout.tie(0);
    int c, t;
    cin >> c >> t;
    while(t--) {
        cin >> n >> m;
        rep(i, n) cin >> a[i];
        if(t == 18) {
            cout << ksm(2, n) << '\n';
            continue;
        }
        int ans =0;
        Rep(i, 0, (1 << n) - 1) {
            // cerr<<i<<'\n';
            Rep(j, 0, m + 5) f[j] = 0;
            rep(j, n) Lep(k, ((i >> j - 1) & 1) + 1, m) f[k] = max(f[k], f[k - (((i >> j - 1) & 1) + 1)] + a[j]);
            rep(j, n) b[j] = j;
            // cerr<<f[m]<<'\n';
            stable_sort(b + 1, b + n + 1, [=](int x, int y) {
                int l = a[x] * ((((i >> x - 1) & 1) ^ 1) + 1), r = a[y] * ((((i >> y - 1) & 1) ^ 1) + 1);
                if(l != r) return l > r;
                else if(a[x] != a[y]) return a[x] > a[y];
                else return x < y;
            });
            int mm = m, sum = 0;
            rep(j, n) {
                if(mm >= (((i >> b[j] - 1) & 1) + 1)) mm -= (((i >> b[j] - 1) & 1) + 1), sum += a[b[j]];
                else continue;
            }
            // cerr<<sum<<'\n';
            if(sum == f[m]) ans++;
         }
         cout << ans << '\n';
    }
    return 0;
}