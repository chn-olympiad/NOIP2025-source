#include<iostream>
#include<vector>
#define tt siz[x]
#define rep(i,l,r) for(int i=(l);i<=(r);i++)
#define per(i,l,r) for(int i=(l);i>=(r);i--)
using namespace std;
typedef long long ll;
const int maxn=365;
const ll inf=0x3f3f3f3f3f3f3f3f;
ll f[maxn][maxn][maxn],g[maxn][maxn],siz[maxn];
vector<int> T[maxn];
inline void dfs(int x){
    siz[x]=1;
    f[x][0][1]=0;
    f[x][1][0]=f[x][0][0]=f[x][1][1]=-inf;
    for(int v:T[x]){
        dfs(v);
        rep(v1,0,tt+siz[v])rep(v2,0,tt+siz[v]-v1)g[v1][v2]=-inf;
        rep(v1,0,tt)rep(v2,0,siz[x]-v1)rep(v3,0,siz[v])rep(v4,0,siz[v]-v3)
            g[max(v1,v3)][v2+v4]=max(g[max(v1,v3)][v2+v4],f[x][v1][v2]+f[v][v3][v4]);
        rep(v1,0,tt+siz[v])rep(v2,0,tt+siz[v]-v1)f[x][v1][v2]=g[v1][v2];
        siz[x]+=siz[v];
    }
    per(v1,tt,0)rep(v2,0,tt-v1){
        // cout<<x<<' '<<v1<<' '<<v2<<' '<<f[x][v1][v2]<<endl;
        rep(v3,1,v2)f[x][v1+v3][v2-v3]=max(f[x][v1+v3][v2-v3],f[x][v1][v2]+v1+v3);
        f[x][v1][v2]=max(f[x][v1][v2],f[x][v1][v2]+v1);
    }
    // per(v1,tt,0)rep(v2,0,tt-v1)
        // cout<<x<<' '<<v1<<' '<<v2<<' '<<f[x][v1][v2]<<endl;
        // cout<<"cone"<<endl;
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int it;
    cin>>it;
    while(it--){
        int in,im;
        scanf("%d %d",&in,&im);
        rep(v1,1,in){
            T[v1].clear();
        }
        rep(v1,2,in){
            int ip;
            scanf("%d",&ip);
            T[ip].push_back(v1);
        }
        dfs(1);
        ll ans=0;
        rep(v1,0,in)ans=max(ans,f[1][v1][0]);
        printf("%lld\n",ans);
        // break;
    }
    return 0;
}