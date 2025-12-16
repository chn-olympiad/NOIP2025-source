#include<iostream>
#include<cstdio>
#include<vector>
#include<algorithm>
#include<cstring>
#include<cmath>
#include<queue>
#define mod 998244353
#define INF 1000000000
using namespace std;
int T,n,m,f[411][411][411],F[2][411][411],siz[10001]; //MLE!!!!!!!!!
vector <int> g[10001];
void tomax(int &x,int y)
{
	x=max(x,y);
}
void dfs(int u)
{
	siz[u]=1;
	for(int v:g[u])
	{
		dfs(v);
		siz[u]+=siz[v];
	}
	for(int i=0;i<=siz[u];i++)
	{
		for(int z=0;z<=siz[u];z++)
		{
			F[0][i][z]=-INF;
		}
	}
	F[0][0][1]=0;
	siz[u]=1;
	int I=0,II=1;
	for(int v:g[u])
	{
		for(int i=0;i<=siz[u]+siz[v];i++)
		{
			for(int z=0;z<=siz[u]+siz[v];z++)
			{
				F[II][i][z]=-INF;
			}
		}
		for(int i=0;i<=siz[u];i++)
		{
			for(int z=0;z<=siz[v];z++)
			{
				for(int j=0;i+j<=siz[u];j++)
				{
					for(int k=0;k+z<=siz[v];k++)
					{
						tomax(F[II][max(i,z)][j+k],F[I][i][j]+f[v][z][k]);
					}
				}
			}
		}
		siz[u]+=siz[v];
		I^=1,II^=1;
	}
	for(int i=0;i<=siz[u];i++)
	{
		for(int z=0;i+z<=siz[u];z++)
		{
			f[u][i][z]=F[I][i][z]+i;
			if(i!=0&&z<siz[u]) f[u][i][z]=max(f[u][i][z],f[u][i-1][z+1]+1);
//			if(f[u][i][z]<0) cerr<<u<<" "<<i<<" "<<z<<" : "<<f[u][i][z]<<"\n";
		}
	}
}
signed main()
{
//	freopen("tree1.in","r",stdin);
//	freopen("sale11.out","w",stdout);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
	cin>>T;
	while(T--)
	{
		cin>>n>>m;
		for(int i=1;i<=n;i++) g[i].clear();
		for(int i=2,fa;i<=n;i++)
		{
			cin>>fa;
			g[fa].push_back(i);
		}
		dfs(1);
		int ans=0;
		for(int i=0;i<=siz[1];i++)
		{
			ans=max(ans,f[1][i][0]);
		}
		cout<<ans<<"\n";
	}
}
/*
1
7 100
1 2 2 4 1 3 
*/
/*
一条链怎么做？0-n
一个菊花怎么做？n+2
考虑从小往大填数的过程
f_{u,i,j} 表示 u 子树还有 i 个位置没填且 mex u=j，这些位置必须填 >j。
转移枚举 mex u：1. maxmex=mex，则不需要填新的数。
否则需要填一些数，即：[maxmex,mex-1] 的数。要求有数能填到 maxmex，总数能填到 mex-1。
g_{u,i,j,0/1} 表示 u 子树 maxmex=i 时，空余 j 个数，有没有数能填 maxmex
加入新子树就类似卷背包，n^3。
这个 dep 有啥用的？？？ 
哦，实际上我不需要记 01 啥的

考虑策略。一个点如果把 mex 往上推了，那么推完一定优
我只有一个儿子推了。那么 f_{i,j} 表示 i 不推，剩 j 个空位，g_{i,j} 表示 i 推到 j。
转移记录 01 表示我有没有选推的儿子 
*/
