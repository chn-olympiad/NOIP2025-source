#include<bits/stdc++.h>
using namespace std;
#define endl "\n"
namespace Baoli{
    const int maxn=360+5,inf=1e9;
    struct line{
        int Next,v;
    }e[maxn];
    int n,m,idx,siz[maxn],fa[maxn],head[maxn],f[maxn][maxn][maxn];
    inline void add(int u,int v){
        e[idx]=line{head[u],v},head[u]=idx++;
    }
    void DFS(int u){
        int mxsiz=0;
        siz[u]=1;
        for(int i=head[u];~i;i=e[i].Next){
            int v=e[i].v;
            DFS(v),siz[u]+=siz[v],mxsiz=max(mxsiz,siz[v]);
        }
        static int g[maxn][maxn][2],now[maxn];
        for(int i=0;i<=siz[u];i++){
            for(int j=0;j<=siz[u];j++){
                f[u][i][j]=g[i][j][0]=g[i][j][1]=-inf;
            }
            g[i][0][0]=0;
            g[i][1][0]=0;
        }
        g[0][1][1]=0,siz[u]=1;
        for(int i=head[u];~i;i=e[i].Next){for(int j=0;j<=n;j++)now[j]=-inf;
            int v=e[i].v;
            for(int m1=0;m1<=mxsiz;m1++){
                static int save0[maxn],save1[maxn];
                for(int j=0;j<=siz[u]+siz[v];j++){
                    save0[j]=save1[j]=-inf;
                }
                //1->1
                if(m1<=siz[v])
                for(int j=siz[u];j>=0;j--){
                    for(int k=0;k<=siz[v];k++){
                        save1[j+k]=max(save1[j+k],g[m1][j][0]+f[v][m1][k]);
                    }
                }
                //0->1
                if(m1<=siz[v])
                for(int j=0;j<=siz[v];j++)now[j]=max(now[j],f[v][m1][j]);
                for(int j=siz[u];j>=0;j--){
                    for(int k=0;k<=siz[v];k++){
                        save0[j+k]=max(save0[j+k],g[m1][j][0]+now[k]);
                        save1[j+k]=max(save1[j+k],g[m1][j][1]+now[k]);
                    }
                }
                //1->0
                for(int j=0;j<=siz[u]+siz[v];j++)g[m1][j][0]=save0[j],g[m1][j][1]=save1[j];
            }
            siz[u]+=siz[v];
        }
        for(int i=0;i<=siz[u];i++){
            for(int j=0;j<=siz[u];j++){
                f[u][i][j]=max(f[u][i][j],g[i][j][1]);
                if(j){
                    f[u][i+1][j-1]=max(f[u][i+1][j-1],f[u][i][j]);
                }
                f[u][i][j]+=i;
            }
        }
    }
    void solve(){
        for(int i=1;i<=n;i++)head[i]=-1;
        idx=0;
        for(int i=2;i<=n;i++){
            cin>>fa[i],add(fa[i],i);
        }
        DFS(1);
        int ans=0;for(int i=0;i<n;i++)ans=max(ans,f[1][i][0]);cout<<ans<<endl;
    }
}
int T,n,m;
signed main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios_base::sync_with_stdio(false),cin.tie(nullptr),cout.tie(nullptr);
    cin>>T;
    while(T--){
        cin>>n>>m;
        if(n<=360){
            Baoli::n=n,Baoli::m=m,Baoli::solve();continue;
        }
    }
    return 0;
}
/*
1
13 12
1 1 3 4 5 5 7 7 9 9 6 12
*/