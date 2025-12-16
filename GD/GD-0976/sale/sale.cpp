#include<bits/stdc++.h>
#define ll long long
using namespace std;

const int MAXN = 5e3 + 5, mod = 998244353;
int n, m, a[MAXN], pw[MAXN];

void solve(){
    cin >> n >> m; for(int i = 1; i <= n; ++i) cin >> a[i];
    pw[0] = 1; for(int i = 1; i <= n; ++i) pw[i] = 2 * pw[i - 1] % mod;
    cout << pw[n] << '\n';
}

signed main(){
    freopen("sale.in", "r", stdin), freopen("sale.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0), cout.tie(0);

    int _, T; cin >> _ >> T; while(T--) solve();

    return 0;
}