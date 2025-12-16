#include<bits/stdc++.h>
#define inf 0x3f3f3f3f
using namespace std;
const int N=410;
int n,m,fa[N],sz[N];
vector<int> G[N];
int f[N][N][N];
void init(){
    for(int i=1;i<=n;i++)
        sz[i]=0,G[i].clear();
    for(int i=1;i<=n+1;i++)
        for(int j=0;j<=n+1;j++)
            for(int k=0;k<=n+1;k++)
                f[i][j][k]=-inf;
}
int g[N][N];
void merge(int x,int y){
    for(int i=0;i<=n+1;i++)
        for(int j=0;j<=n+1;j++)
            g[i][j]=-inf;
    for(int vi=0;vi<=sz[x];vi++)
        for(int vj=0;vj<=sz[y];vj++)
            for(int si=0;si<=sz[x];si++)
                for(int sj=0;sj<=sz[y];sj++){
                    int vnow=max(vi,vj),snow=si+sj;
                    // printf("(%d,%d)%d (%d,%d)%d\n",vi,si,f[x][vi][si],vj,sj,f[y][vj][sj]);
                    g[vnow][snow]=max(g[vnow][snow],f[x][vi][si]+f[y][vj][sj]);
                }
    memcpy(f[x],g,sizeof(g));
    sz[x]+=sz[y];
    // for(int i=0;i<=sz[x];i++)
    //     for(int j=0;j<=sz[x];j++)
    //         printf("g[%d][%d]=%d\n",i,j,g[i][j]);
}
void dfs(int x){
    sz[x]=1,f[x][0][1]=0;
    for(int y:G[x])dfs(y),merge(x,y);
    for(int i=1;i<=sz[x];i++)
        for(int j=0;j<=sz[x];j++)
            f[x][i][j]=max(f[x][i][j],f[x][i-1][j+1]);
    for(int i=sz[x];i>=1;i--)
        for(int j=0;j<=sz[x];j++)
            f[x][i][j]=max(f[x][i][j]+i,f[x][i-1][j+1]+i);
    // for(int i=0;i<=sz[x];i++)
    //     for(int j=0;j<=sz[x];j++)
    //         printf("f[%d][%d][%d]=%d\n",x,i,j,f[x][i][j]);
}
void solve(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    scanf("%d%d",&n,&m),init();
    for(int i=2;i<=n;i++){
        scanf("%d",fa+i);
        G[fa[i]].push_back(i);
    }
    dfs(1);
    int ans=0;
    for(int i=0;i<=n;i++)
        ans=max(ans,f[1][i][0]);
    printf("%d\n",ans);
}
int main(){
    int T; scanf("%d",&T);
    while(T--) solve();
    return 0;
}