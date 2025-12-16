#include<bits/stdc++.h>
#define ll long long
#define inf 0x3f3f3f3f
#define INF 1e9
#define LLINF 1e18
#define ld long double
#define FILE1(x) freopen(x".in","r",stdin),freopen(x".out","w",stdout)
#define FILE2(x) freopen(x".in","r",stdin),freopen(x".ans","w",stdout)
#define FILE3(x) freopen(x".in","r",stdin)
#define N 20
#define M 8005
#define S 262144
using namespace std;
int read(){
    int x=0,f=1,ch=getchar();
    for(;!isdigit(ch);ch=getchar()) f=(ch=='-')?-1:1;
    for(;isdigit(ch);ch=getchar()) x=(x<<3)+(x<<1)+(ch^48);
    return x*f;
}
int T,n,m,head[M],tot,f[N][S],g[S],sz[M];
vector<int>vec[M];
struct Edge{int to,nxt;}e[M<<1];
void add_edge(int x,int y){
    e[++tot].to=y;
    e[tot].nxt=head[x];
    head[x]=tot;
}
int lowbit(int x){return x&-x;}
int MEX(int s){return __lg(lowbit(~s));}
void dfs(int x){
    sz[x]=1;
    for(int i:vec[sz[x]]) f[x][i]=0;
    for(int i=head[x];i;i=e[i].nxt){
        int y=e[i].to;
        dfs(y);
        for(int j:vec[sz[x]+sz[y]]) g[j]=0;
        for(int j:vec[sz[x]]) for(int k:vec[sz[y]]) g[j|k]=max(g[j|k],f[x][j]+f[y][k]);
        for(int j:vec[sz[x]+sz[y]]) f[x][j]=g[j];
        sz[x]+=sz[y];
    }
    for(int i:vec[sz[x]]) f[x][i]+=MEX(i);
}
void solve(){
    n=read(),m=read(),tot=0;
    for(int i=1;i<=n;++i) head[i]=0;
    for(int i=2;i<=n;++i){
        int x=read();
        add_edge(x,i);
    }
    if(m==2){
        printf("%d\n",n+1);
        return 0;
    }
    for(int i=1;i<=n;++i) for(int s=0;s<(1<<n);++s) f[i][s]=-INF;
    for(int i=1;i<=n;++i) vec[i].clear();
    for(int s=1;s<(1<<n);++s) for(int i=__builtin_popcount(s);i<=n;++i) vec[i].push_back(s);
    dfs(1);int ans=0;
    // for(int i=1;i<=n;++i) for(int j:vec[sz[i]]) printf("%d %d %d\n",i,j,f[i][j]);
    for(int s=1;s<(1<<n);++s) ans=max(ans,f[1][s]);
    printf("%d\n",ans);
}
int main(){
    FILE1("tree");
    T=read();
    while(T--) solve();
    return 0;
}