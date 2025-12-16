#include <bits/stdc++.h>
using namespace std;
typedef pair <int,int> prr;
const int N=4010;
const int INF=1e9;
int n,m;
int fa[N];
vector <int> e[N];
int siz[N];
vector <vector<int>> f[N];
int g[N][N],h[N][N];
inline void chkmax(int &x,int y){
    x=max(x,y);
}
inline void work(int i,int j,int p){
    for(int x=0;x<=siz[j]&&x<=p;x++)
        for(int y=0;y<=siz[j];y++)
            g[x][y]=f[j][x][y];
    for(int x=0;x<=siz[i]&&x<=p;x++)
        for(int y=0;y<=siz[j];y++)
            h[x][y]=-INF;
    for(int x=0;x<=siz[j]&&x<=p;x++)
        for(int y=0;y<=siz[j];y++)
            h[x][y]=g[x][y];
    for(int x=0;x<siz[i]&&x<p;x++)
        for(int y=0;y<=siz[j];y++)
            chkmax(h[x+1][y],h[x][y]);
    for(int x=0;x<=siz[i]&&x<=p;x++)
        for(int y=0;y<=siz[i];y++)
            for(int z=0;z<=siz[j];z++)
                chkmax(f[j][x][y+z],f[i][x][y]+h[x][z]);
    for(int x=0;x<=siz[j]&&x<=p;x++)
        for(int y=0;y<=siz[i];y++)
            h[x][y]=-INF;
    for(int x=0;x<=siz[i]&&x<=p;x++)
        for(int y=0;y<=siz[i];y++)
            h[x][y]=f[i][x][y];
    for(int x=0;x<siz[j]&&x<p;x++)
        for(int y=0;y<=siz[i];y++)
            chkmax(h[x+1][y],h[x][y]);
    for(int x=0;x<=siz[j]&&x<=p;x++)
        for(int y=0;y<=siz[j];y++)
            for(int z=0;z<=siz[i];z++)
                chkmax(f[j][x][y+z],g[x][y]+h[x][z]);
    siz[j]+=siz[i];
}
void solve(){
    scanf("%d%d",&n,&m);
    for(int i=2;i<=n;i++)
        scanf("%d",&fa[i]);
    for(int i=1;i<=n;i++)
        e[i].clear();
    for(int i=2;i<=n;i++)
        e[fa[i]].push_back(i);
    for(int i=1;i<=n;i++)
        siz[i]=1;
    for(int i=n;i>=2;i--)
        siz[fa[i]]+=siz[i];
    for(int i=1;i<=n;i++){
        vector <int> vec(siz[i]+1,-INF);
        vector <vector<int>> F;
        swap(f[i],F);
        f[i].resize(siz[i]+1,vec);
    }
    for(int i=1;i<=n;i++)
        f[i][0][1]=0;
    for(int i=1;i<=n;i++)
        siz[i]=1;
    for(int i=n;i>=1;i--){
        sort(e[i].begin(),e[i].end(),[](const int x,const int y){
            return siz[x]<siz[y];
        });
        int p=0;
        for(int j:e[i]){
            p=max(p,siz[j]);
            work(j,i,p);
        }
        for(int x=0;x<siz[i];x++)
            for(int y=1;y<=siz[i];y++)
                chkmax(f[i][x+1][y-1],f[i][x][y]);
        for(int x=0;x<=siz[i];x++)
            for(int y=0;y<=siz[i];y++)
                f[i][x][y]+=x;
    }
    int ans=0;
    for(int x=0;x<=n;x++)
        for(int y=0;y<=n;y++)
            chkmax(ans,f[1][x][y]);
    printf("%d\n",ans);
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int T;
    scanf("%d",&T);
    while(T--)
        solve();
    return 0;
}