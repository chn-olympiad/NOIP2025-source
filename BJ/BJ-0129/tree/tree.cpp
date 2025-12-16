#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<int,int> pii;
typedef pair<int,ll> pil;
typedef pair<ll,int> pli;
typedef pair<ll,ll> pll;
template<typename T>
void chkmin(T &x,const T &y){x=min(x,y);}
template<typename T>
void chkmax(T &x,const T &y){x=max(x,y);}
const int inf=0x3f3f3f3f;
const ll infll=0x3f3f3f3f3f3f3f3f;
const int MOD=998244353;
void add(int &x,int y){
    x+=y;
    if(x>=MOD) x-=MOD;
}
int qpow(int a,ll b){
    int mul=1;
    while(b){
        if(b&1) mul=(ll)mul*a%MOD;
        a=(ll)a*a%MOD,b>>=1;
    }
    return mul;
}
const int N=365;
int n,m,fa[N],sz[N];
ll f[N][N][N],tmp[N][N<<1];
vector<int> G[N];
void dfs(int u){
    sz[u]=0;
    for(int j=0;j<=1;j++) for(int k=0;k<=1;k++) f[u][j][k]=-infll;
    f[u][0][0]=0;
    for(auto v:G[u]){
        dfs(v);
        for(int j=0;j<=sz[u]+sz[v];j++) for(int k=0;k<=sz[u]+sz[v];k++) tmp[j][k]=-infll;
        for(int j1=0;j1<=sz[u];j1++){
            for(int k1=0;k1<=sz[u];k1++){
                for(int j2=0;j2<=sz[v];j2++){
                    for(int k2=0;k2<=sz[v];k2++){
                        chkmax(tmp[max(j1,j2)][k1+k2],f[u][j1][k1]+f[v][j2][k2]);
                    }
                }
            }
        }
        sz[u]+=sz[v];
        for(int j=0;j<=sz[u];j++) for(int k=0;k<=sz[u];k++) f[u][j][k]=tmp[j][k];
    }
    sz[u]++;
    // printf("u %d\n",u);
    for(int j=0;j<=sz[u];j++) for(int k=0;k<=(sz[u]<<1);k++) tmp[j][k]=-infll;
    // for(int j=0;j<=sz[u];j++){
    //     for(int k=0;k<=sz[u];k++) printf("%lld ",max(f[u][j][k],-1ll));
    //     printf("\n");
    // }
    for(int j=0;j<sz[u];j++) for(int k=0;k<sz[u];k++) chkmax(tmp[j][k+j+1],f[u][j][k]);
    // for(int j=0;j<=sz[u];j++){
    //     for(int k=0;k<=sz[u];k++) printf("%lld ",max(tmp[j][k],-1ll));
    //     printf("\n");
    // }
    for(int j=0;j<=sz[u];j++) for(int k=0;k<=sz[u];k++) f[u][j][k]=-infll;
    for(int k=0;k<=(sz[u]<<1);k++){
        ll mx=-infll;
        for(int j=0;j<=k&&j<=sz[u];j++){
            chkmax(mx,tmp[j][k]);
            // printf("j=%d k=%d mx=%lld\n",j,k,mx);
            if(k-j<=sz[u]) chkmax(f[u][j][k-j],mx+j);
        }
    }
    // for(int j=0;j<=sz[u];j++){
    //     for(int k=0;k<=sz[u];k++) printf("%lld ",max(f[u][j][k],-1ll));
    //     printf("\n");
    // }
}
void __INIT__(){}
void __SOLVE__(){
    scanf("%d%d",&n,&m);
    for(int i=1;i<=n;i++) G[i].clear();
    for(int i=2;i<=n;i++){
        scanf("%d",&fa[i]);
        G[fa[i]].push_back(i);
    }
    dfs(1);
    ll ans=0;
    for(int j=0;j<=n;j++) for(int k=0;k<=n;k++) chkmax(ans,f[1][j][k]);
    printf("%lld\n",ans);
}
int main(){
    #ifndef JZQ
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    #endif
    int T=1;
    scanf("%d",&T);
    __INIT__();
    while(T--) __SOLVE__();
    return 0;
}