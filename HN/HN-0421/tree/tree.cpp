#include<bits/stdc++.h>
#define int long long
#define N 2005
using namespace std;
int n,m,p[N],res;
vector<int> g[N];
int c[N],gt[N];
bitset<N> vis[N];
void dfs2(int u,int fa){
    vis[u][u]=1;
    for(auto x:g[u]){
        if(x==fa) continue;
        dfs2(x,u);
        vis[u]=vis[u]|vis[x];
    }
}
void dfs(int u){
    // cout<<u<<"\n";
    if(u==n+1){
        int sum=0;
        for(int i=1;i<=n;i++){
            // set<int> s;
            for(int j=0;j<=n;j++) gt[j]=1;
            for(int j=1;j<=n;j++) if(vis[i][j]) gt[c[j]]=0;
            for(int j=0;j<=n;j++) if(gt[j]){sum+=j;break;}
        }
        res=max(res,sum);
        return ;
    }
    for(int i=0;i<n;i++){
        c[u]=i;
        dfs(u+1);
    }
}
signed main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin.tie(0)->sync_with_stdio(0);
    int T;
    cin>>T;
    while(T--){
        cin>>n>>m; res=0;
        for(int i=1;i<=n;i++) g[i].clear();
        for(int i=2;i<=n;i++) cin>>p[i],g[p[i]].push_back(i);
        dfs2(1,0);
        dfs(1);
        cout<<res<<"\n";
    }
}
/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3
*/