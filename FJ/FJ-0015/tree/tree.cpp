#include <bits/stdc++.h>
#define ll long long
#define pb push_back
#define R read<int>()
#define fi first
#define se second
using namespace std;
template <typename T> inline T read(){
    T x=0,fl=1; char c=getchar();
    while(c<'0'||c>'9') (c=='-'?fl=-1:1),c=getchar();
    while(c>='0'&&c<='9') x=x*10+c-'0',c=getchar();
    return x*fl;
}
const int inf=0x3f3f3f3f,N=365;
const ll INF=0x3f3f3f3f3f3f3f3f;
int T,n,m,fa[N],sz[N],f[N][N][N],g[N][N][N];
vector<int> v[N];
inline void Max(int &x,int y){ x=max(x,y); }
void dfs(int x,int fa){
    f[x][0][1]=0;
    sz[x]=1;
    for(int y:v[x]){
        dfs(y,x);
        for(int i=0;i<=sz[x];i++){
            for(int j=0;j<=sz[x];j++){
                for(int k=0;k<=sz[y];k++){
                    for(int l=0;l<=sz[y];l++)
                        Max(g[x][max(i,k)][j+l],f[x][i][j]+f[y][k][l]);
                }
            }
        }
        sz[x]+=sz[y];
        for(int i=0;i<=sz[x];i++)
            for(int j=0;j<=sz[x];j++)
                f[x][i][j]=g[x][i][j],g[x][i][j]=-inf;
        // if(x==2){
        //     puts("!");
        //     for(int i=0;i<=sz[x];i++,puts(""))
        //         for(int j=0;j<=sz[x];j++)
        //             printf("%d ",g[x][i][j]);
        // }
    }
    for(int j=0;j<=sz[x];j++){
        for(int i=0;i<=sz[x];i++)
            Max(f[x][i+j][0],f[x][i][j]);
    }
    for(int i=0;i<=sz[x];i++)
        for(int j=0;j<=sz[x];j++)
            f[x][i][j]+=i;
    // printf("%d: ",x);
    // for(int i=0;i<=sz[x];i++) printf("%d ",f[x][i]); puts("");
}
void solve(){
    memset(f,0xc0,sizeof f),memset(g,0xc0,sizeof g);
    n=R,m=R;
    for(int i=2;i<=n;i++) fa[i]=R,v[fa[i]].pb(i);
    dfs(1,0);
    int ans=0;
    for(int i=0;i<=n;i++) ans=max(ans,*max_element(f[1][i],f[1][i]+n+1));
    printf("%d\n",ans);
    for(int i=1;i<=n;i++) v[i].clear();
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    for(T=R;T--;solve());
    return 0;
}