#include<set>
#include<map>
#include<cmath>
#include<ctime>
#include<queue>
#include<stack>
#include<cstdio>
#include<vector>
#include<bitset>
#include<string>
#include<cstring>
#include<cstdlib>
#include<numeric>
#include<iostream>
#include<algorithm>
using namespace std;
const int MAXN=4e3+10;
const int MAXM=805;
const int INF=0x3f3f3f3f;
const long long LINF=0x3f3f3f3f3f3f3f3f;
int n,m;
basic_string <int> tr[MAXN];
inline void add_edge(int x,int y){
	tr[x].push_back(y);
}
int siz[MAXN];
int*f[MAXN][MAXM];
void dfs(int x){
	// dfc++;
	// dfn[x]=dfc;
	// bac[dfc]=x;
	siz[x]=1;
	f[x][0][1]=0;
	f[x][1][0]=0;
	for(int y:tr[x])
	{
		dfs(y);
		static int F[MAXN],G[MAXN];
		memset(F,0xc0,sizeof(int)*(m+1));
		F[0]=1;
		for(int z:tr[x])
		{
			if(z==y){
				continue;
			}
			memcpy(G,F,sizeof(int)*(m+1));
			for(int i=1;i<=m;i++)
			{
				for(int j=0;j<=m;j++)
				{
					for(int k=0;k<=m;k++)
						F[i+j]=max(F[i+j],G[i]+f[z][k][j]);
				}
			}
		}
		for(int i=1;i<=m;i++)
		{
			for(int j=0;j<=m;j++)
			{
				for(int k=0;j+k<=m;k++)
				{
					f[x][i][j+k]=max(f[x][i][j+k],f[y][i-1][j]+F[k]);
				}
			}
		}
	}
	for(int i=0;i<=m;i++)
	{
		for(int j=0;j<=m;j++)
		{
			if(i){
				f[x][i][j]=max(f[x][i][j],f[x][i-1][j+1]);
			}
			f[x][i][j]+=i;
		}
	}
}
inline void solve(){
	scanf("%d%d",&n,&m);
	for(int i=1;i<=n;i++)
	{
		tr[i].clear();
		for(int j=0;j<=m;j++)
		{
			f[i][j]=new int [m+1];
			memset(f[i][j],0xc0,sizeof(int)*(m+1));
		}
		siz[i]=0;
	}
	for(int i=2;i<=n;i++)
	{
		int x;
		scanf("%d",&x);
		add_edge(x,i);
	}
	dfs(1);
	int ans=0;
	for(int i=1;i<=m;i++)
	{
		ans=max(ans,f[1][i][0]);
	}
	printf("%d\n",ans);
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	#ifdef LOCAL
	atexit([](){fprintf(stderr,"%.3lfs\n",(double)clock()/CLOCKS_PER_SEC);});
	#endif
	int t;
	scanf("%d",&t);
	memset(f,0xc0,sizeof(f));
	while(t--)
	{
		solve();
	}
	return 0;
}