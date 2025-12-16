#include <bits/stdc++.h>
using namespace std;
const int N = 5e3 + 10;
#define ll long long
const ll mod = 998244353;
int c,T,n,a[N],m;
ll dp[110];
ll s[N][N],fac[N],inv[N],pw[N];
ll qpow(ll a,ll b) {
    ll ans = 1;
    while(b) {
        if(b & 1ll) ans = ans * a;
        a *= a; b >>= 1ll;
        a %= mod; ans %= mod;
    }
    return ans;
}
ll C(int x,int y) {
    if(x < 0 || y < 0 || x < y) return 0;
    return fac[x] * inv[y] % mod * inv[x - y] % mod;
}
void solve() {
    cin >> n >> m;
    for(int i = 1;i <= n;i++) cin >> a[i];
    if(c <= 5) {
        int ans = 0;
        for(int S = 0;S < (1 << n);S++) {
            int tmp = m;
            vector <pair <ll,ll> > v;
            for(int i = 0;i < n;i++) {
                if(S & (1 << i)) v.push_back({a[i + 1] / 2ll,a[i + 1]});
                else v.push_back({a[i + 1],a[i + 1]});
            }
            sort(v.begin(),v.end());
            reverse(v.begin(),v.end());
            ll have = 0,res = 0;
            int choose = 0;
            for(int i = 0;i < n;i++) {
                int cost = 0;
                if(v[i].first < v[i].second) cost = 2;
                else cost = 1;
                if(tmp >= cost) {
                    tmp -= cost; have += v[i].second;
                    choose |= (1 << i);
                }
            }
            for(int i = 0;i <= m;i++) dp[i] = -1e9;
            dp[0] = 0;
            for(int i = 0;i < n;i++) {
                int cost = 2;
                if(v[i].first == v[i].second) cost = 1;
                for(int j = m;j >= cost;j--) dp[j] = max(dp[j],dp[j - cost] + v[i].second);
            }
            for(int i = 0;i <= m;i++) res = max(res,dp[i]);
            if(res == have) ans++;
        }
        cout << ans << "\n"; return ;
    }
    sort(a + 1,a + n + 1);
    reverse(a + 1,a + n + 1);
    if(c == 18 || c == 16) {
        cout << pw[n] << "\n";
        return ;
    }
}
int main() {
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
    fac[0] = 1ll; inv[0] = 1ll; pw[0] = 1ll;
    for(int i = 1;i <= 5000;i++) {
        fac[i] = fac[i - 1] * 1ll * i % mod;
        pw[i] = pw[i - 1] * 2ll % mod;
    }
    inv[5000] = qpow(fac[5000],mod - 2);
    for(int i = 4999;i;i--)
        inv[i] = inv[i + 1] * 1ll * (i + 1) % mod;
    for(int i = 0;i <= 5000;i++) {
        s[i][0] = C(i,0);
        for(int j = 1;j <= i;j++)
            s[i][j] = (s[i][j - 1] + C(i,j)) % mod;
    }
    cin >> c >> T;
    while(T--) solve();
    return 0;
}