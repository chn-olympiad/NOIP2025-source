#include<bits/stdc++.h>
#define LL long long
#define fr(x) freopen(#x".in","r",stdin);freopen(#x".out","w",stdout);
using namespace std;
const int N=8005;
int T,n,m;
basic_string<int>E[N];
inline void cmx(int &x,int y){x=max(x,y);}
namespace sol1{
    const int N=360;
    int f[N][N][N],sz[N],ans;
    void dfs(int x){
        sz[x]=1;
        if(!E[x].size()) return f[x][1][0]=1,f[x][0][1]=0,void();
        int g[N][N],h[N][N];
        memset(g,-0x3f,sizeof(g));g[0][0]=0;
        for(int y:E[x]){
            dfs(y);
            memcpy(h,g,sizeof(g));
            memset(g,-0x3f,sizeof(g));
            for(int i=0;i<=sz[x];i++) for(int j=0;i+j<=sz[x];j++)
                for(int k=0;k<=sz[y];k++) for(int l=0;l+k<=sz[y];l++)
                    cmx(g[max(i,k)][j+l],h[i][j]+f[y][k][l]);
            sz[x]+=sz[y];
        }
        for(int i=0;i<=sz[x];i++) for(int j=0;i+j<=sz[x];j++)
            for(int k=0;k<=j;k++) cmx(f[x][i+k+1][j-k],g[i][j]),cmx(f[x][i+k][j-k+1],g[i][j]);
        for(int i=0;i<=sz[x];i++) for(int j=0;i+j<=sz[x];j++) f[x][i][j]+=i;
    }
    inline void sol(){
        memset(f,-0x3f,sizeof(f));ans=0;
        dfs(1);
        for(int i=0;i<=n;i++) for(int j=0;j<=n;j++)
            cmx(ans,f[1][i][j]);
        cout<<ans<<"\n";
    }
}
int main()
{
    fr(tree)
    cin.tie(0)->sync_with_stdio(0);cin>>T;
    while(T--){
        cin>>n>>m;
        for(int i=1;i<=n;i++) E[i].clear();
        for(int i=2,x;i<=n;i++) cin>>x,E[x]+=i;
        if(n<=360) {sol1::sol();continue;}
    }
    

    return 0;
}