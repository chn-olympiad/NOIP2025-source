#include <bits/stdc++.h>
using namespace std;
const int N=10;
int n,p[N],a[N],ans,res;
bool vis[N][N];
vector<int> g[N];
void dfs(int x,int fa){
    vis[x][a[x]]=true;
    for(int v:g[x]){
        if(v==fa){
            continue;
        }
        dfs(v,x);
        for(int i=0;i<=n;i++){
            vis[x][i]|=vis[v][i];
        }
    }
    for(int i=0;i<=n;i++){
        if(vis[x][i]==0){
            res+=i;
            return ;
        }
    }
}
void df(int pos){
    if(pos>n){
        res=0;
        memset(vis,false,sizeof vis);
        dfs(1,0);
        ans=max(ans,res);
        return ;
    }
    for(int i=0;i<=n;i++){
        a[pos]=i;
        df(pos+1);
    }
}
void solve(){
    ans=0;
    int u;
    cin >>n>>u;
    for(int i=1;i<=n;i++){
        g[i].clear();
    }
    for(int i=2;i<=n;i++){
        cin >>p[i];
        g[i].push_back(p[i]);
        g[p[i]].push_back(i);
    }
    df(1);
    cout <<ans<<"\n";
    return ;
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int t;
    cin >>t;
    while(t--){
        solve();
    }
    return 0;
}
