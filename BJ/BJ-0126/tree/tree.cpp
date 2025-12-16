#include<bits/stdc++.h>
#define vi vector<int>
#define pb emplace_back
using namespace std;
const int N=8e3+5;
int n,m,a[N],cnt[N],ans;
vi G[N],sub[N];
inline void dfs(int u,int fa){
    sub[u].pb(u);
    for(int v:G[u]){
        if(v==fa)continue;
        dfs(v,u);
        for(int x:sub[v])sub[u].pb(x);
    }
    return;
}
inline void work(int u){
    if(u==n+1){
        int res=0;
        for(int u=1;u<=n;u++){
            for(int i=0;i<=n-1;i++)cnt[i]=0;
            int mex=0;
            for(int x:sub[u])cnt[a[x]]++;
            while(cnt[mex])mex++;
            res+=mex;
        }
        ans=max(ans,res);
        return;
    }
    for(int i=0;i<=n-1;i++){a[u]=i;work(u+1);a[u]=-1;}
    return;
}
inline void solve(){
    cin>>n>>m;
    for(int i=2;i<=n;i++){
        int f;cin>>f;
        G[i].pb(f),G[f].pb(i);
    }
    dfs(1,0);
    memset(a,-1,sizeof(a));work(1);
    cout<<ans<<'\n';
    return;
}
inline void clr(){
    ans=0;
    return;
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    int T;cin>>T;
    while(T--)solve(),clr();
    return 0;
}