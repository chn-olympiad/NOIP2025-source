/*
long long
*/
#include<bits/stdc++.h>
using namespace std;
#define rep(i,a,b) for(int i=a;i<=b;++i)
#define per(i,a,b) for(int i=a;i>=b;--i)
const int N=8e3+5;
int t,n,m,a[N],ans,d[N];
vector<int>g[N];
void dfs(int u){
    int mx=0;
    for(int v:g[u]){
        d[v]=d[u]+1;
        dfs(v);
        mx=max(mx,a[v]);
    }
    a[u]=mx+1;
}
void solve(){
    ans=0;
    rep(i,1,n) g[i].clear();
    cin>>n>>m;
    rep(i,2,n) {
        int v; cin>>v;
        g[v].push_back(i);
    }
    if(m==1){
        cout<<n+1<<'\n';
        return ;
    }
    d[1]=0;
    dfs(1);
    rep(i,1,n) ans+=a[i];
    cout<<ans<<'\n';
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    cin>>t;
    while(t--) solve();
    return 0;
}
