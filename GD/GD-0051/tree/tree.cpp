#include<bits/stdc++.h>
#define file(NAME)\
	freopen(NAME".in","r",stdin);\
	freopen(NAME".out","w",stdout);
#define ll long long
#define rep(i,x,y) for(int i=x,y_=y;i<=y_;i++)
#define per(i,x,y) for(int i=y,x_=x;i>=x_;i--)
#define lian(x,y) e[++em]=y,nx[em]=ls[x],ls[x]=em
using namespace std;
const int N=365,M=N*2,P=998244353;
int n,m,fa[N],sz[N];
int e[M],ls[N],nx[M],em;
int f[N][N][N],dp[N][N],mx[N],z;
void dg(int x)
{
	sz[x]=1,f[x][0][1]=0;
	for(int i=ls[x];i;i=nx[i])
	{
		dg(e[i]);
		rep(j,0,sz[e[i]]) mx[j]=-1e9;
		rep(j,0,sz[x])
		{
			rep(k,0,sz[e[i]]) mx[k]=max(mx[k],f[e[i]][j][k]);
			rep(k,0,sz[e[i]]) rep(p,0,sz[x]) dp[j][p+k]=max(dp[j][p+k],f[x][j][p]+mx[k]);
		}
		rep(j,0,sz[x]) mx[j]=-1e9;
		rep(j,0,sz[e[i]])
		{
			rep(k,0,sz[x]) mx[k]=max(mx[k],f[x][j][k]);
			rep(k,0,sz[x]) rep(p,0,sz[e[i]]) dp[j][p+k]=max(dp[j][p+k],f[e[i]][j][p]+mx[k]);
		}
		sz[x]+=sz[e[i]];
		rep(j,0,sz[x]) rep(k,0,sz[x]) f[x][j][k]=dp[j][k],dp[j][k]=-1e9;
	}
	rep(j,0,sz[x]) per(k,1,sz[x]) f[x][j+1][k-1]=max(f[x][j+1][k-1],f[x][j][k]);
	rep(j,0,sz[x]) rep(k,0,sz[x]) f[x][j][k]+=j;
}
int main()
{
	file("tree");
	int T;scanf("%d",&T);
	while(T--)
	{
		scanf("%d%d",&n,&m),em=0;
		rep(i,1,n) rep(j,0,n+1) rep(k,0,n+1) f[i][j][k]=-1e9;
		rep(j,0,n+1) rep(k,0,n+1) dp[j][k]=-1e9;
		rep(i,1,n) ls[i]=0;
		rep(i,2,n) scanf("%d",&fa[i]),lian(fa[i],i);
		dg(1),z=-1e9;
		rep(i,0,n) z=max(z,f[1][i][0]);
		printf("%d\n",z);
	}
	return 0;
}
