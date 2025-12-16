#include <bits/stdc++.h>
#define int long long 
#define pb push_back
using namespace std;
const int INF=365;
int n,m,p[INF],f[INF][INF],f1[INF][INF],F[INF],bc[INF][INF];
int Ftmp[INF],sz[INF],dfn[INF],pre[INF],rt;
vector <int> e[INF];
void DFS1(int x,int dep,int S2) {
    for (int Mex=0;Mex<=sz[x];Mex++) {
        // Mex*dep
        // f[x][Mex]+Mex*dep
        for (int j=0;j<=S2;j++)
            f1[rt][0]=max(f1[rt][0],f[x][Mex]+Mex*dep+(Mex+j+1)+F[j]);
        for (int j=0;j<=S2;j++)
            f1[rt][j+1]=max(f1[rt][j+1],f[x][Mex]+Mex*dep+Mex+F[j]);
        for (int j=0;j<=S2;j++)
            f[rt][j+Mex+1]=max(f[rt][j+Mex+1],f[x][Mex]+Mex*dep+(Mex+j+1)+F[j]);
    }
    // 回退的操作
    for (int w=0;w<=S2;w++) bc[x][w]=F[w];
    for (int v:e[x]) {
        for (int vv:e[x]) {
            if (v==vv) continue;
            for (int w=0;w<=sz[vv]+S2;w++) Ftmp[w]=-1e18;
            for (int p=0;p<=sz[vv];p++)
                for (int p2=0;p2<=S2;p2++)
                    Ftmp[p2+p]=max(Ftmp[p2+p],F[p2]+f1[vv][p]);
            for (int w=0;w<=sz[vv]+S2;w++) F[w]=Ftmp[w];
            S2+=sz[vv];
        }
        DFS1(v,dep+1,S2);
        for (int vv:e[x]) {
            if (v==vv) continue;
            S2-=sz[vv];
        }
        for (int w=0;w<=S2;w++) F[w]=bc[x][w];
    }
}
void DFS(int x) {
    sz[x]=1;
    for (int v:e[x]) 
        DFS(v),sz[x]+=sz[v];
    rt=x;f[x][sz[x]]=sz[x];f1[x][sz[x]]=0;
    for (int v:e[x]) {
        for (int w=0;w<=sz[x];w++) F[w]=-1e18;
        F[0]=0;int S2=0;
        for (int vv:e[x]) {
            if (v==vv) continue;
            for (int w=0;w<=sz[vv]+S2;w++) Ftmp[w]=-1e18;
            for (int p=0;p<=sz[vv];p++)
                for (int p2=0;p2<=S2;p2++)
                    Ftmp[p2+p]=max(Ftmp[p2+p],F[p2]+f1[vv][p]);
            for (int w=0;w<=sz[vv]+S2;w++) F[w]=Ftmp[w];
            S2+=sz[vv];
        }
        DFS1(v,0,S2);
    }
}
void solve() {
    memset(f,-63,sizeof f);
    memset(f1,-63,sizeof f1);
    for (int w=0;w<=n+3;w++) e[w].clear();
    cin>>n>>m;dfn[0]=0;
    for (int i=2;i<=n;i++) cin>>p[i],e[p[i]].pb(i);
    DFS(1);int res=0;
    for (int w=0;w<=n;w++) 
        res=max(res,f[1][w]);
    cout<<res<<"\n";
}
signed main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(false);
    int t=0;cin>>t;
    while (t--) solve();
    return 0;
}