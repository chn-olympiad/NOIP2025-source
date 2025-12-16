#include <bits/stdc++.h>
using namespace std;
#define fin(x) freopen(x,"r",stdin)
#define fout(x) freopen(x,"w",stdout)
#define ll long long
#define rep(i,n) for(int i = 1;i <= n;++i)
#define rpt(i,a,n) for(int i = a;i <= n;++i)
#define pre(i,n) for(int i = n;i;--i)
#define repg(i,u) for(int i = head[u];i;i = e[i].nxt)
bool St;
typedef pair <int,int> pii;
constexpr int N = 8005,M = 805;
int fa[N],val[N],T,n,m,res;
vector <int> g[N];
inline int qpow(int a,int b){
    int ans = 1;
    while(b){
        if(b & 1) ans *= a;
        a *= a,b >>= 1;
    }
    return ans;
}
pii get(int u){
    int ans = 0,msk = 1 << val[u];
    for(auto v : g[u]){
        pii now = get(v);
        ans += now.first,msk |= now.second;
    }
    rpt(i,0,n) if(!(msk & (1 << i))){
        ans += i;
        break;
    }
    return {ans,msk};
}
inline void check(){
    res = max(res,get(1).first);
}
void dfs(int u){
    if(u > n) return check();
    rpt(i,0,n - 1) val[u] = i,dfs(u + 1);
}
inline void solve(){
    cin>>n>>m,res = 0;
    rep(i,n) g[i].clear();
    rpt(i,2,n) cin>>fa[i],g[fa[i]].emplace_back(i);
    dfs(1);
    cout<<res<<'\n';
}
bool En;
int main(){
//    cerr<<5 * qpow(7,7) * 7 * 7;
//    fin("tree1.in"),fout("tree.out");
    fin("tree.in"),fout("tree.out");
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    cin>>T;
    while(T--) solve();
    cerr<<'\n'<<(&St - &En) / 1024.0 / 1024;
    cerr<<'\n'<<1.0 * clock() / CLOCKS_PER_SEC;
    return 0;
}
//!noip@Nov29,2025:dream
