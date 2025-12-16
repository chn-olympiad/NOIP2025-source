#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 5001;
const ll mod = 998244353;
int c, t, n, m, a[N];
ll f[2*N];
ll ans;
ll inv[N], fac[N], faci[N];
ll C[N][N];
ll qpow(ll a, ll b){
    ll ans = 1;
    while(b){
        if (b&1) ans = ans * a % mod;
        a = a * a % mod;
        b >>= 1;
    }
    return ans;
}
struct Node{
    ll a, w;
    bool operator<(const Node &i){
        if (a*i.w != i.a*w) return a*i.w > i.a*w;
        return a > i.a;
    }
};

int main(){
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    inv[1] = fac[0]  = faci[0] = 1;
    for(int i=2;i<N;++i) inv[i] = (mod-mod/i) * inv[mod%i] % mod;
    for(int i=1;i<N;++i) fac[i] = fac[i-1] * i % mod, faci[i]=faci[i-1]*inv[i]%mod;
    for(int i=0;i<N;++i) C[i][0] = C[i][i] = 1;
    for(int i=1;i<N;++i) for(int j=1;j<i;++j) C[i][j] = (C[i-1][j-1] + C[i-1][j]) % mod;
    cin>>c>>t;
    while(t--){
        cin>>n>>m;
        for(int i=1;i<=n;++i) cin>>a[i];
        if (n <= 10){
            int ans = 0;
            vector<Node> io;
            for(int i=0;i<(1<<n);++i){
                int w[12];
                io.clear();
                for(int j=1;j<=n;++j) w[j] = 1 + bool(i & (1<<j-1));
                for(int j=1;j<=n;++j) io.push_back({a[j], w[j]});
                sort(io.begin(), io.end());
                int M = 0;
                ll tot = 0;
                for(auto [a,w]:io){
                    if (M+w >  m) continue;
                    M += w;
                    tot += a;
                }
                for(int j=0;j<=m;++j) f[j]=0;
                for(int j=1;j<=n;++j){
                        //cout << i << ' ' << j <<'\n';
                    for(int v=m;v>=w[j];--v) f[v] = max(f[v], f[v-w[j]] + a[j]);
                }
                //continue;
                if (tot == f[m]) ++ans;
            }
            cout << ans  << '\n';
            continue;
        }
        cout << qpow(2, n) << '\n';
        continue;
        sort(a+1, a+n+1, greater<int>());
        for(int p=1;p<=n;++p){
            for(int q=1;q<=n&&2*q+p<=m;++q){
                if (p==q) continue;
                ll add = 0;
                if (p<q){
                    // v <= min(m-2*q+p, p-1)
                    //for(int v=0;v<=m-2*q+p && v<=p-1;++v) add = (add+C[p-1][v])%mod;
                    int it = lower_bound(a+1, a+n+1, a[q]/2, greater<int>()) - a;
                    it = n - it + 1;
                    if (it == 0 || m-2*q+p <= p-1){
                        add = C[p-1][m-2*q+p];
                    }
                    cout << p << ' ' << q << ' ' << add << '\n';
                    add = add * qpow(2, it) % mod;
                } else {
                    //for(int v=0;v<=m-p-1 && v<=q-1;++v) add = (add+C[q-1][v])%mod;
                    int it = lower_bound(a+1, a+n+1, a[q]/2, greater<int>()) - a;
                    it = n - it + 1;
                    if (it==0 || m-p <= q) add = C[q-1][m-p-1];
                    cout << p << ' ' << q << ' ' << add << '\n';
                    add = add * qpow(2, it) % mod;
                }
                ans  = (ans+add)%mod;
            }
        }
        cout << ans << '\n';
        ans = 0;
    }
}
