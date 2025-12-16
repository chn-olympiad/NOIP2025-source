#include<bits/stdc++.h>
using namespace std;
const int N=8e3+5;
int sz[N],dep[N],fa[N],val[N],sum[N];
vector<int> G[N];
void dfs(int u,int f){
    dep[u]=dep[f]+1;
    for(auto v:G[u]){
        if(v==f) continue;
        dfs(v,u);
        sz[u]+=sz[v];
    }
}
int cnt=-1;
int dfs2(int u,int f){
    int maxn=0;
    for(auto v:G[u]){
        if(v==f) continue;
        maxn=max(maxn,sz[v]);
    }
    for(auto v:G[u]){
        if(v==f) continue;
        if(sz[v]==maxn){
            dfs2(v,u);
            sum[u]+=sum[v];
        }
    }
    for(auto v:G[u]){
        if(v==f) continue;
        if(sz[v]<maxn){
            dfs2(v,u);
            sum[u]+=sum[v];
        }
    }
    val[u]=++cnt;
    sum[u]+=val[u];
    //cout<<u<<":"<<sum[u]<<endl;
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int T;
    cin>>T;
    while(T--){
        int n,m;
        cin>>n>>m;
        for(int i=1;i<=n;i++) sz[i]=1,sum[i]=0;
        for(int i=2;i<=n;i++){
            cin>>fa[i];
            G[fa[i]].push_back(i);
            G[i].push_back(fa[i]);
        }
        dfs(1,1);
        cnt=-1;
        dfs2(1,1);
        for(int i=1;i<=n;i++){
            //cout<<sum[i]<<" ";
            //sum[i]+=val[i];
            //cout<<val[i]<<" "<<sz[i]<<endl;

        }
        int ans=0;
        for(int i=1;i<=n;i++){
                //cout<<i<<":"<<sum[i]<<" "<<(0+val[i])*sz[i]/2<<endl;
            if(sum[i]==(0+val[i])*sz[i]/2){
                ans+=val[i]+1;
            }
        }
        cout<<ans<<endl;
    }
    return 0;
}
