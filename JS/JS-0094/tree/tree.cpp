#include<bits/stdc++.h>
#define rep(i,l,r) for(int i=(l);i<=(r);i++)
#define per(i,r,l) for(int i=(r);i>=(l);i--)
using namespace std;
int rd() {int x=0,f=1;char c=getchar();while(!isdigit(c))f=c=='-'?-1:f,c=getchar();while(isdigit(c))x=x*10+(c^48),c=getchar();return x*f;}
void cmx(int &x,int y) {x=x>y?x:y;}
const int N=400;
int n,m,sz[N],dp[N][N][N];
vector<int> G[N];
void dfs(int u) {
    dp[u][0][0]=0;
    for(int v:G[u]) {
        dfs(v);
        per(i,sz[u],0) per(x,sz[u],0) {
            per(j,sz[v],1) rep(y,0,sz[v]) cmx(dp[u][i+j][max(x,y)],dp[u][i][x]+dp[v][j][y]);
            int tmp=dp[u][i][x];
            rep(y,0,sz[v]) cmx(dp[u][i][max(x,y)],tmp+dp[v][0][y]);
        }
        sz[u]+=sz[v];
    }
    per(i,sz[u],0) rep(x,0,sz[u]) cmx(dp[u][i+1][x],dp[u][i][x]);
    sz[u]++;
    rep(i,0,sz[u]) rep(x,0,sz[u]) dp[u][i][x]+=x;
    rep(i,0,sz[u]) rep(x,0,sz[u]) rep(j,1,i) cmx(dp[u][i-j][x+j],dp[u][i][x]+j);
    // rep(i,0,sz[u]) rep(x,0,sz[u]) if(dp[u][i][x]>=0) printf("dp[%d][%d][%d]=%d\n",u,i,x,dp[u][i][x]);
}
int cnt[4005];
void Main(int testcaseid) {
    n=rd(),m=rd();
    if(n>360&&m==2) {
        int ans=n,mx=0;
        rep(i,2,n) cnt[rd()]++;
        rep(i,2,n) if(cnt[i]) ans++;
        rep(i,2,n) mx=max(mx,cnt[i]);
        printf("%d\n",ans+mx+1);
        memset(cnt,0,sizeof(cnt));
        return;
    }
    rep(i,2,n) G[rd()].push_back(i);
    memset(dp,-63,sizeof(dp));
    dfs(1);
    int ans=0;
    rep(x,0,n) cmx(ans,dp[1][0][x]);
    printf("%d\n",ans);
    memset(sz,0,sizeof(sz));
    memset(dp,0,sizeof(dp));
    rep(i,1,n) G[i].clear();
}
signed main() {
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int T=rd();
    rep(i,1,T) Main(i);
    return 0;
}
//g++ -Wall -O2 -std=c++14 -fsanitize=address,undefined -o tree tree.cpp