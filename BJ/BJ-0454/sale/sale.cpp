#include <bits/stdc++.h>
using namespace std;
#define fin(x) freopen(x,"r",stdin)
#define fout(x) freopen(x,"w",stdout)
#define int long long
#define rep(i,n) for(int i = 1;i <= n;++i)
#define rpt(i,a,n) for(int i = a;i <= n;++i)
#define pre(i,n,a) for(int i = n;i >= a;--i)
#define repg(i,u) for(int i = head[u];i;i = e[i].nxt)
bool St;
constexpr int N = 5005,mod = 998244353;
int f[N],w[N],a[N],n,m,c,T,res;
inline int getmx(){
    memset(f,0,sizeof(f));
    rep(i,n) pre(j,m,w[i]) f[j] = max(f[j],f[j-w[i]] + a[i]);
    return f[m];
}
struct node{
    int id;
    double val;
    inline bool operator < (const node & b) const{
        if(val != b.val) return val > b.val;
        if(a[id] ^ a[b.id]) return a[id] > a[b.id];
        return id < b.id;
    }
}b[N];
inline int getmine(){
    rep(i,n) b[i].id = i,b[i].val = a[i] * 1.0 / w[i];
    sort(b + 1,b + n + 1);
    int res = 0,lft = m;
    rep(i,n){
        if(lft >= w[b[i].id]) res += a[b[i].id],lft -= w[b[i].id];
        if(!lft) break;
    }
    return res;
}
inline bool check(){
    return !(getmine() ^ getmx());
}
void dfs(int u){
    if(u > n) return res += check(),res %= mod,void();
    w[u] = 1,dfs(u + 1);
    w[u] = 2,dfs(u + 1);
}
inline int qpow(int a,int b){
    int ans = 1;
    while(b){
        if(b & 1) ans = ans * a % mod;
        a = a * a % mod,b >>= 1;
    }
    return ans;
}
inline void solve(){
    cin>>n>>m,res = 0;
    rep(i,n) cin>>a[i];
    if(c <= 5){
        dfs(1);
        cout<<res<<'\n';
        return;
    }
    else if(c == 18){
        res = qpow(2,n);
        cout<<res<<'\n';
        return;
    }

}
bool En;
signed main(){
//    fin("sale3.in"),fout("sale.out");
    fin("sale.in"),fout("sale.out");
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    cin>>c>>T;
    while(T--) solve();
    cerr<<'\n'<<(&St - &En) / 1024.0 / 1024;
    cerr<<'\n'<<1.0 * clock() / CLOCKS_PER_SEC;
    return 0;
}
//!noip@Nov29,2025:dream
