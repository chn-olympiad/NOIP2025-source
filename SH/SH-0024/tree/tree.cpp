#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<int,int> PII;
typedef long double ld;
typedef unsigned long long ull;

bool be_M;
namespace GSK{
template<typename T>
void read(T &a){
    a=0;char c;int f=1;
    while(!isdigit(c=getchar()))if(c=='-')f=-1;
    do a=a*10+c-'0';
    while(isdigit(c=getchar()));
    a*=f;
}
template<typename T>
void write(T a){
    if(a<0)putchar('-'),a=-a;
    if(a>=10)write(a/10);
    putchar('0'+a%10);
}
template<typename T1,typename T2>
void chmin(T1 &x,T2 y){if(x>y)x=y;}
template<typename T1,typename T2>
void chmax(T1 &x,T2 y){if(x<y)x=y;}
template<typename T>
void abs(T x){return x>=0?x:-x;}
void gskinit(){
}
int n,m;
const int MAXN=370;
int fa[MAXN],dep[MAXN];
vector<int> G[MAXN];
int dp[MAXN][MAXN][MAXN];
int g[MAXN][MAXN];//only free element
int tmp[MAXN][MAXN];
int dp2[MAXN][MAXN];
int tmp2[MAXN];
int siz[MAXN];
const int INF=1000000000;
void dfs(int x){
    siz[x]=1;
    for(int i=0;i<=siz[x];++i)
        for(int j=0;j<=siz[x];++j)
            dp[x][i][j]=-INF;
    if(G[x].size()==0){
        dp[x][0][1]=0;
        dp[x][1][0]=1;
        g[x][0]=1;
        g[x][1]=0;
        return;
    }
    for(int j=0;j<=siz[x];++j)
        dp2[x][j]=-INF;
    dp2[x][1]=0;
    for(int y:G[x]){
        dfs(y);
        for(int i=0;i<=siz[x]+siz[y];++i)tmp2[i]=-INF;
        for(int i=0;i<=siz[x]+siz[y];++i)for(int j=0;j<=siz[x]+siz[y];++j)tmp[i][j]=-INF;
        for(int j=0;j<=siz[x];++j)if(dp2[x][j]!=-INF){
            for(int ii=0;ii<=siz[y];++ii)
                for(int jj=0;jj<=siz[y];++jj)if(dp[y][ii][jj]!=-INF)
                    chmax(tmp[ii][j+jj],dp2[x][j]+dp[y][ii][jj]);
            for(int jj=0;jj<=siz[y];++jj)if(g[y][jj]!=-INF)
                chmax(tmp2[j+jj],dp2[x][j]+g[y][jj]);
        }
        for(int i=0;i<=siz[x];++i)
            for(int j=0;j<=siz[x];++j)if(dp[x][i][j]!=-INF)
                for(int jj=0;jj<=siz[y];++jj)
                    if(g[y][jj]!=-INF)chmax(tmp[i][j+jj],dp[x][i][j]+g[y][jj]);
        siz[x]+=siz[y];
        for(int i=0;i<=siz[x];++i)dp2[x][i]=tmp2[i];
        for(int i=0;i<=siz[x];++i)for(int j=0;j<=siz[x];++j)dp[x][i][j]=tmp[i][j];
    }
    for(int i=0;i<=siz[x];++i)
        for(int j=siz[x];j>=0;--j)
            if(i+1<=siz[x]&&j-1>=0)
                chmax(dp[x][i+1][j-1],dp[x][i][j]);
    for(int i=0;i<=siz[x];++i)
        for(int j=0;j<=siz[x];++j)if(dp[x][i][j]!=-INF)
            dp[x][i][j]+=i;
    for(int i=0;i<=siz[x];++i){
        g[x][i]=-INF;
        for(int j=0;j<=siz[x];++j)if(dp[x][j][i]!=-INF)
            chmax(g[x][i],dp[x][j][i]);
    }
    // printf("dp[%d]:\n",x);
    // for(int i=0;i<=siz[x];++i,puts(""))
    //     for(int j=0;j<=siz[x];++j)
    //         printf("%6d ",dp[x][i][j]==-INF?-1:dp[x][i][j]);
}
void main(){
    read(n),read(m);
    // memset(g,0,sizeof g);
    for(int i=1;i<=n;++i)G[i].clear();
    dep[1]=1;
    for(int i=2;i<=n;++i){
        read(fa[i]);
        G[fa[i]].emplace_back(i);
        dep[i]=dep[fa[i]]+1;
    }
    dfs(1);
    int ans=0;
    for(int i=0;i<=n;++i)ans=max(ans,dp[1][i][0]);
    printf("%d\n",ans);
}
}
bool ed_M;
signed main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int T=1;cin>>T;
    while(T--)GSK::main();
    // cerr<<"Time "<<(ld)clock()/CLOCKS_PER_SEC*1000<<" ms"<<endl;
    // cerr<<"Memo "<<(ld)(&ed_M-&be_M)/1024/1024<<" MB"<<endl;
    return 0;
}
/*
clear if there's multiple tests
note the int/ll will break
note the initial value is correct
you shall test the maximum input for time/memo
*/