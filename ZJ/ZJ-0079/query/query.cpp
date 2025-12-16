#include<bits/stdc++.h>
#define int long long
#define rep(i, r) for(int i = 1; i <= r; i++)
#define Rep(i, l, r) for(int i = l; i <= r; i++)
#define lep(i, r) for(int i = r; i; i--)
#define Lep(i, l, r) for(int i = r; i >= l; i--)
using namespace std;
const int N = 5e4 + 5;
int n, q;
int a[N], s1[N];
int f[N][22];
int query(int l,int r){
    int k = __lg(r - l+1);
    return max(f[l][k],f[r -(1<<k)+1][k]);
}
signed main() {
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    ios_base::sync_with_stdio(false);
    cin.tie(0), cout.tie(0);   
    cin >> n;
    rep(i, n) cin >> a[i], s1[i] = s1[i - 1] + a[i], f[i][0] = s1[i]; // cerr << s2[i] << " \n"[i == n];
    rep(j, 21) rep(i, n - (1 << j) + 1) f[i][j] = max(f[i][j  -1], f[i+(1<<j-1)][j-1]);
    cin >> q;
    while(q--) {
        int l, r;
        cin >> l >> r;
        unsigned int ans = 0;
        rep(i, n) {
            int sum = -1e18;
            Rep(L, max(1ll, i - r + 1), min(i, n - l + 1)) {
                int k =  -  + 1;
                // cerr << "&L:" << L << ' ' << min(n, L + r - 1) <<" "<< max(i, L + l - 1) << '\n';
                sum = max(sum, query(max(i, L + l - 1),min(n, L + r - 1) ) - s1[L - 1]);
                // cerr << "sum:" << (s2[min(n, L + r - 1)] - s2[max(i, L + l - 1) - 1] - s1[L - 1] * k) << '\n';
            }
            // cerr << sum << " \n"[i == n];
            ans = ans ^ ((unsigned int)sum * i);
        }
        cout << ans << '\n';
    }
    return 0;
}