#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e4+5;
vector<int> G[N];
int t,n,m;
// int ans[N];
int son[N];
int h[N],hdis[N];
int fa[N];
int hdep[N];
vector<int> leaf;
int dfs(int u){
    son[u]=0;
    int ret=1,max1=0,max2=0;
    for(auto v:G[u]){
        int t=dfs(v);
        if(t>max1) max1=t,son[u]=v;
        ret+=t;
    }
    return max1+1;
}
int dfs2(int u,int hd,int x){
    h[u]=hd;
    hdis[u]=x;
    hdep[u]=1;
    if(son[u]!=0) hdep[u]+=dfs2(son[u],hd,x+1);
    if(son[u]==0) leaf.push_back(u);

    for(auto v:G[u])
        if(v!=son[u]) dfs2(v,v,1);
    return hdep[u];
}
signed main(){
    cin>>t;
    while(t--){
        cin>>n>>m;
        for(int i=1;i<=n;i++) G[i].clear();
        for(int i=2;i<=n;i++){
            int f;
            cin>>f;
            fa[i]=f;
            G[f].push_back(i);
        }
        leaf.clear();
        dfs(1);
        dfs2(1,1,1);
        for(auto i:leaf){
            int x=i,s0=0;
            while(h[x]!=1){
                // x+=
                x=fa[h[x]];

            }
        }
        // cout<<ans<<'\n';
    }

    return 0;
}