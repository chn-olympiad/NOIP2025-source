#include<bits/stdc++.h>
using namespace std;
constexpr int N=122;
int T,n,m,num,head[N],nxt[N],to[N],x,ans,dp[2][N][N][N],lst[N],siz[N];
void add(int x,int y){
    nxt[++num]=head[x], to[num]=y, head[x]=num;
}
void dfs(int u){
    lst[u]=0, siz[u]=1;
    for(int i=head[u];i;i=nxt[i]){
        int v=to[i];
        dfs(v);
        siz[u]+=siz[v];
    }
    for(int i=head[u];i;i=nxt[i]){
        int v=to[i], s=lst[u];
        for(int j1=0;j1<siz[u];j1++)
            for(int j2=0;j2<=j1;j2++){
                int cur1=dp[s][u][j1][j2];
                for(int k1=0;k1<=min(siz[v],siz[u]-j1);k1++)
                    for(int k2=0;k2<=k1;k2++){
                        int cur2=dp[lst[v]][v][k1][k2];
                        for(int x=0;x<=min(siz[v]-k1,siz[u]-j1-k1);x++)
                            dp[s^1][u][j1+k1+x][max(j2,k2)+x]=max(dp[s^1][u][j1+k1+x][max(j2,k2)+x],cur1+cur2);
                    }
                dp[s][u][j1][j2]=0;
            }
        lst[u]^=1;
    }
    int s=lst[u];
    for(int j1=0;j1<siz[u];j1++)
        for(int j2=0;j2<=j1;j2++)
            dp[s^1][u][j1+1][j2+1]=max(dp[s][u][j1+1][j2+1],dp[s][u][j1][j2]+j2+1);
    lst[u]^=1;
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin.tie(0)->sync_with_stdio(0);
    cin>>T;
    int tmp=0;
    while(T--){
        cin>>n>>m;
        for(int i=2;i<=n;i++)
            cin>>x, add(x,i);
            dfs(1);
        for(int i=0;i<=n;i++)
            ans=max(ans,dp[lst[1]][1][n][i]);
        cout<<ans<<"\n";
        fill(head+1,head+1+n,0), fill(nxt+1,nxt+1+num,0), num=ans=0;
        for(int i=1;i<=n;i++)
            for(int j=0;j<=siz[i];j++)
                for(int k=0;k<=j;k++)
                    dp[0][i][j][k]=dp[1][i][j][k]=0;
    }
    return 0;
}