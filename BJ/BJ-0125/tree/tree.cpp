#include<bits/stdc++.h>
using namespace std;

const int MAXN=8005;

struct node{
    int v,nxt;
}e[MAXN<<2];

int tot=0,h[MAXN],siz[MAXN],dep[MAXN],dp[MAXN];
void addEdge(int u,int v){
    ++tot;
    e[tot].v=v;e[tot].nxt=h[u];h[u]=tot;
}

int p[MAXN];
void dfs(int u,int fa){
    siz[u]=1;dep[u]=dep[fa]+1;
    int flag=0;
    for(int i=h[u];i;i=e[i].nxt){
        int v=e[i].v;
        if(v==fa)   continue;
        dfs(v,u);
        siz[u]+=siz[v];
        flag=1;
    }
    if(flag==0) dp[u]=1,p[u]=1;
}

void dfs2(int u,int fa){
    int t=0,flag=0,k=0;
    for(int i=h[u];i;i=e[i].nxt){
        int v=e[i].v;
        if(v==fa)   continue;
        dfs2(v,u);
        if(p[v]>p[t])t=v;
        k=max(k,p[v]);
        flag=1;
    }
    //cout<<"U"<<u<<' '<<t<<'\n';
    if(flag==0) return;
    flag=0;
    for(int i=h[u];i;i=e[i].nxt){
        int v=e[i].v;
        if(v==fa)   continue;
        if(v==t)    dp[u]+=dp[v];
        else{
            if(dep[u]>=siz[v])   flag=1,k+=siz[v];
            else dp[u]+=dp[v];
        }
    }
    //cout<<k<<'\n';
    dp[u]+=k+1;
    p[u]=k+1;
}

int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int T;
    cin>>T;
    while(T--){
        tot=0;
        memset(h,0,sizeof(h));
        memset(p,0,sizeof(p));
        memset(siz,0,sizeof(siz));
        memset(dp,0,sizeof(dp));

        int n,m;
        cin>>n>>m;
        for(int i=2;i<=n;i++){
            int v;
            cin>>v;
            addEdge(i,v);
            addEdge(v,i);
        }
        dfs(1,0);
        dfs2(1,0);
        //int ans=0;
        //for(int i=1;i<=n;i++)   ans=max(ans,dp[1][i]);
        //cout<<ans<<'\n';
        //for(int i=1;i<=n;i++)   cout<<dp[i]<<' ';
        cout<<dp[1]<<'\n';
    }


    return 0;
}
