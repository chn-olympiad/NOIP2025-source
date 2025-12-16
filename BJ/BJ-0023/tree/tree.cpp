#include<bits/stdc++.h>
#define up(i,l,r) for(int i=(l);i<=(r);++i)
#define down(i,l,r) for(int i=(l);i>=(r);--i)
#define pi pair<int,int>
#define p1 first
#define p2 second
#define m_p make_pair
#define p_b push_back
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
const int maxn=5e4+10,mod=998244353;
inline ll read(){
    ll x=0;short t=1;char ch=getchar();
    while(ch<'0'||ch>'9'){if(ch=='-')t=-1;ch=getchar();}
    while(ch>='0'&&ch<='9')x=x*10+ch-'0',ch=getchar();
    return x*t;
}
int n,m,sz[maxn];
vector<int>E[maxn];
int dp[366][366][366],dp2[366][366],pr[366][366];
inline void chkmax(int &a,int b){if(a<b)a=b;}
void dfs(int u){
    for(int x:E[u])dfs(x);
    sz[u]=1;dp[u][0][1]=0;dp[u][1][0]=0;for(int x:E[u]){
        memset(dp2,128,sizeof(dp2));
        memcpy(pr,dp[u],sizeof(pr));
        int mx=max(sz[u],sz[x]);
        up(i,1,mx)up(j,0,sz[u])pr[i][j]=max(pr[i-1][j],pr[i][j]);
        up(k,0,sz[x])up(l,0,sz[x])up(j,0,sz[u])if(pr[k][j]>=0)chkmax(dp2[k][j+l],pr[k][j]+dp[x][k][l]);
        memcpy(pr,dp[x],sizeof(pr));
        up(i,1,mx)up(j,0,sz[x])pr[i][j]=max(pr[i-1][j],pr[i][j]);
        up(k,0,sz[u])up(l,0,sz[u])up(j,0,sz[x])if(pr[k][j]>=0)chkmax(dp2[k][j+l],pr[k][j]+dp[u][k][l]);
        memcpy(dp[u],dp2,sizeof(dp[u]));
        sz[u]+=sz[x];
    }
    up(i,1,sz[u]){
        up(j,0,sz[u]-1)chkmax(dp[u][i][j],dp[u][i-1][j+1]);
    }
    up(i,1,sz[u])up(j,0,sz[u])dp[u][i][j]+=i;
}
void slv(){
    n=read();read();up(i,1,n)E[i].clear();
    memset(dp,128,sizeof(dp));
    up(i,2,n)E[read()].p_b(i);dfs(1);
    int res=0;
    up(i,0,n)up(j,0,n)res=max(res,dp[1][i][j]);
    printf("%d\n",res);
}
int main(){
    freopen("tree.in","r",stdin),freopen("tree.out","w",stdout);
    int t=read();while(t--)slv();
    return 0;
}