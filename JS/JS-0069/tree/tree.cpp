#include<bits/stdc++.h>
using namespace std;
const int N=8007;
int flg[N],siz[N],val[N],t,n,m,tot,ans;
vector<int>adj[N];
void dfs(int u,int f){
    siz[u]=1;
    for(int v:adj[u]){
        if(v==f) continue;
        dfs(v,u),siz[u]+=siz[v];
    }
}
void dfs1(int u,int f){
    if(!flg[u]){
        val[u]=0;
        return;
    }
    for(int v:adj[u]){
        if(v==f) continue;
        dfs1(v,u);
    }
    int mx=0,sum=0,vis=0;
    for(int v:adj[u]){
        if(v==f) continue;
        vis++;
        if(flg[v]) mx=max(mx,siz[v]);
        else sum+=siz[v];
    }
    if(!vis){
        if(flg[u]) val[u]=1;
        else val[u]=0;
    }
    else{
        if(mx) val[u]=mx+sum+1;
        else val[u]=0;
    }
}
void Files(){
    freopen("tree.in","r",stdin),freopen("tree.out","w",stdout);
}
int main(){
    Files();
    scanf("%d",&t);
    while(t--){
        scanf("%d%d",&n,&m);
        for(int i=2,x;i<=n;i++) scanf("%d",&x),adj[i].push_back(x),adj[x].push_back(i);
        dfs(1,0);
        for(int i=0;i<(1<<n);i++){
            for(int j=1;j<=n;j++) flg[j]=0;
            for(int j=1;j<=n;j++) flg[j]=(1&(i>>j-1));
            dfs1(1,0),tot=0;
            for(int j=1;j<=n;j++) tot+=val[j];
            ans=max(ans,tot);
        }
        printf("%d\n",ans);
    }
    return 0;
}
