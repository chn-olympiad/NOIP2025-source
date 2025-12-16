#include<bits/stdc++.h>
using namespace std;
const int N=385,inf=0x3f3f3f3f;
int T;
int n,m;
int f[N][N][N];
int maxx[N][N][N];
int tmp[N][N];
vector<int>adj[4005];
int sz[N];
void dfs(int u){
    sz[u]=1;
    f[u][0][1]=1;
    for(int v:adj[u]){
        dfs(v);
        for(int j=0;j<=max(sz[u],sz[v]);j++){
            for(int k=0;k<=sz[u];k++){
                if(j==0){
                    maxx[u][j][k]=f[u][j][k];
                    continue;
                }
                maxx[u][j][k]=max(maxx[u][j-1][k],f[u][j][k]);
            }
        }
        for(int j=0;j<=max(sz[u],sz[v]);j++){
            for(int k=0;k<=sz[v];k++){
                if(j==0){
                    maxx[v][j][k]=f[v][j][k];
                    continue;
                }
                maxx[v][j][k]=max(maxx[v][j-1][k],f[v][j][k]);
            }
        }
        for(int j=0;j<=max(sz[u],sz[v]);j++)
            for(int k=0;k<=sz[u]+sz[v];k++)
                tmp[j][k]=-inf;
        for(int j=0;j<=sz[u];j++)
            for(int k1=0;k1<=sz[u];k1++)
                for(int k2=0;k2<=sz[v];k2++)
                    tmp[j][k1+k2]=max(tmp[j][k1+k2],f[u][j][k1]+maxx[v][j][k2]);
        for(int j=0;j<=sz[v];j++)
            for(int k1=0;k1<=sz[u];k1++)
                for(int k2=0;k2<=sz[v];k2++)
                    tmp[j][k1+k2]=max(tmp[j][k1+k2],maxx[u][j][k1]+f[v][j][k2]);
        for(int j=0;j<=max(sz[u],sz[v]);j++)
            for(int k=0;k<=sz[u]+sz[v];k++)
                f[u][j][k]=tmp[j][k];
        sz[u]+=sz[v];
    }
    for(int j=0;j<=sz[u];j++)
        for(int k=0;k<=sz[u];k++)
            if(k!=0)f[u][j+1][k-1]=max(f[u][j+1][k-1],f[u][j][k]);
    for(int j=0;j<=sz[u];j++)
        for(int k=0;k<=sz[u];k++)
            f[u][j][k]+=j-1;
    /*for(int j=0;j<=sz[u];j++){
        for(int k=0;k<=sz[u];k++)
            if(f[u][j][k]>0)cout<<u<<" "<<j<<" "<<k<<" "<<f[u][j][k]<<'\n';
    }*/
}
int anss=0;
int ans[4005];
void dfss(int u){
    int maxx=0;
    for(int v:adj[u]){
        dfss(v);
        maxx=max(maxx,ans[v]);
    }
    ans[u]=maxx+adj[u].size();
    if(adj[u].size()!=0)anss-=adj[u].size()-1;
    anss+=(ans[u]+1);
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin>>T;
    while(T--){
        memset(f,~0x3f,sizeof(f));
        cin>>n>>m;
        int p;
        for(int i=2;i<=n;i++){
            cin>>p;
            adj[p].push_back(i);
        }
        if(n<=360){
            dfs(1);
            int maxx=0;
            for(int i=0;i<=n;i++)
                maxx=max(maxx,f[1][i][0]);
            cout<<maxx<<'\n';
        }
        else{
            anss=0;
            dfss(1);
            cout<<anss<<'\n';
        }
        for(int i=1;i<=n;i++)adj[i].clear();
    }
    return 0;
}
