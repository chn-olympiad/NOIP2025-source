#include<bits/stdc++.h>
#define pb push_back
using namespace std;
const int maxn=365;
int N,M,Fa[maxn],F[maxn][maxn][maxn],Siz[maxn],G[maxn][maxn],H[maxn][maxn];
vector<int> E[maxn];
void dfs(int x){
    Siz[x]=1;
    for(int v:E[x]) dfs(v),Siz[x]+=Siz[v];
    for(int i=0;i<=Siz[x];i++){
        G[x][i]=-1e9;
        for(int j=0;j<=Siz[x];j++)
         F[x][i][j]=-1e9;
    }
    F[x][0][1]=0;Siz[x]=1;G[x][1]=0;
    for(int v:E[x]){
        for(int i=0;i<=max(Siz[x],Siz[v]);i++)
        for(int j=0;j<=Siz[x];j++)
        for(int k=0;k<=Siz[v];k++){
            if(i<=Siz[x]) H[i][j+k]=max(H[i][j+k],F[x][i][j]+G[v][k]);
            if(i<=Siz[v]) H[i][j+k]=max(H[i][j+k],G[x][j]+F[v][i][k]);
        }
        Siz[x]+=Siz[v];
        for(int i=0;i<=Siz[x];i++)
        for(int j=0;j<=Siz[x];j++)
         F[x][i][j]=H[i][j],G[x][j]=max(G[x][j],H[i][j]),H[i][j]=-1e9;
    }
    for(int i=0;i<=Siz[x];i++)
    for(int j=1;j<=Siz[x];j++)
     F[x][i+1][j-1]=max(F[x][i+1][j-1],F[x][i][j]);
    for(int i=Siz[x];i>=0;i--)
    for(int j=0;j<=Siz[x];j++){
        F[x][i][j]+=i;
        if(i!=Siz[x]) F[x][i][j]=max(F[x][i][j],F[x][i+1][j]);
        G[x][j]=max(G[x][j],F[x][i][j]);
    }
}
void solve(){
    cin>>N>>M;
    for(int i=1;i<=N;i++) E[i].clear();
    for(int i=2;i<=N;i++) cin>>Fa[i],E[Fa[i]].pb(i);
    for(int i=0;i<=N;i++) for(int j=0;j<=N;j++) H[i][j]=-1e9;
    dfs(1);
    int ans=0;
    for(int i=0;i<=N;i++) ans=max(ans,F[1][i][0]);
    cout<<ans<<'\n';
}
int main(){
    cin.tie(0)->sync_with_stdio(0);
    int T;cin>>T;while(T--) solve();
    return 0;
}