#include<bits/stdc++.h>
using namespace std;
const int N=20;
int t,n,m,p[N],sum,ans,val[N];
vector<int> g[N];
bool vis[N][N];
void dfs2(int u,int fa){
    for(int v:g[u]){
        if(v==fa) continue;
        dfs2(v,u);
        for(int i=0;i<n;i++)
            vis[u][i]=(vis[u][i]||vis[v][i]);
    }
    vis[u][val[u]]=1;
    for(int i=0;i<=n;i++){
        if(!vis[u][i]){
            sum+=i;
            break;
        }
    }
}
void result(){
    sum=0;
    memset(vis,0,sizeof(vis));
    dfs2(1,1);
    ans=max(ans,sum);
}
void dfs(int now){
    if(now==n+1){
        result();
        return;
    }
    for(int i=0;i<n;i++){
        val[now]=i;
        dfs(now+1);
    }
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin>>t;
    while(t--){
        cin>>n>>m;ans=0;
        for(int i=1;i<=n;i++)
            g[i].clear();
        for(int i=2;i<=n;i++){
            cin>>p[i];
            g[i].push_back(p[i]);
            g[p[i]].push_back(i);
        }
        dfs(1);
        cout<<ans<<'\n';
    }
    return 0;
}
