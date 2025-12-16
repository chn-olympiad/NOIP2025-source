#include <bits/stdc++.h>
using namespace std;
const int N=109;
int t,n,m,p[N],val[N],ans,temp,DEB;
bool vis[N][N];
vector<int>edges[N];
int get_ans(int u=1,int&L=temp){
    int res=0,lst=0;
    vis[u][val[u]]=true;
    while(vis[u][lst])lst++;
    for(auto v:edges[u]){
        res+=get_ans(v,lst);
    }
    for(auto v:edges[u]){
        for(int i=lst;i<=n;++i){
            if(vis[v][i]&&!vis[u][i]){
                vis[u][i]=true;
                while(vis[u][lst])lst++;
            }
        }
    }
    L=max(L,lst);
    res+=lst;
    return res;
}
void dfs(int p){
    if(p==n+1){
        memset(vis,0,sizeof vis);
        ans=max(ans,get_ans());
        return;
    }
    for(int i=0;i<=n;++i){
        val[p]=i;
        dfs(p+1);
    }
}
void solve(){
    cin>>n>>m,ans=0;
    for(int i=1;i<=n;++i)edges[i].clear();
    for(int i=2;i<=n;++i)cin>>p[i],edges[p[i]].push_back(i);
    dfs(1),cout<<ans<<"\n";
}
int main(){
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin>>t;
    while(t--)solve();
    return 0;
}
