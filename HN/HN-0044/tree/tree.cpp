#include<bits/stdc++.h>
using namespace std;
int t,n,m,p[8008],val[8008],dfn[8008],nfd[8008],sz[8008],vis[8008],cnt=0,ans=0;
vector<int> v[8005];
void init(int u,int f){
    dfn[u]=++cnt,nfd[cnt]=u,sz[u]=1;
    for(int i:v[u]){
        if(i==f)continue;
        init(i,u),sz[u]+=sz[i];
    }
}
void dfs(int u){
    if(u>n){
        memset(vis,0,sizeof(vis));int res=0;
        for(int i=1;i<=n;i++){
            for(int j=dfn[i];j<=dfn[i]+sz[i]-1;j++)vis[val[nfd[j]]]=i;
            for(int j=0;;j++)if(vis[j]!=i){res+=j;break;}
        }
        ans=max(ans,res);
        return;
    }
    for(int i=0;i<n;i++)val[u]=i,dfs(u+1);
}
signed main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin>>t;
    while(t--){
        cin>>n>>m,cnt=ans=0;
        for(int i=1;i<=n;i++)v[i].resize(0);
        for(int i=2;i<=n;i++)cin>>p[i],v[p[i]].push_back(i);
        init(1,0),dfs(1),cout<<ans<<'\n';
    }
    return 0;
}
/*
mei huo zheng le kuai xia kao le
bitset
rererererereerere recall
*/