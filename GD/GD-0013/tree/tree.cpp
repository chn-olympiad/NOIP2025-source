#include <iostream>
#include <algorithm>
#include <cstdio>
#include <vector>

using namespace std;

namespace Exber
{

typedef long long ll;

const int S=8005,MS=805;
const int inf=1e8;

int n,m;
int fat[S];
vector<int> g[S];

namespace baoli1
{
	const int MS=365;
	int h[MS][MS][MS],f[MS][MS];
	inline void slove()
	{
		for(int i=1;i<=n;i++)
		{
			for(int j=0;j<=m+1;j++) f[i][j]=-inf;
			for(int j=0;j<=m+1;j++)
				for(int k=0;k<=m+1;k++) h[i][j][k]=-inf;
		}
		for(int u=n;u>=1;u--)
		{
			for(int j=0;j<=m;j++)
			{
				int tmp[2]={j+1,j+1};
				for(int v:g[u])
				{
					int nxt[2]={-inf,-inf};
					nxt[0]=tmp[0]+h[v][j+1][0];
					nxt[1]=max(tmp[1]+h[v][j+1][0],tmp[0]+f[v][j+1]);
					tmp[0]=nxt[0],tmp[1]=nxt[1];
				}
				f[u][j]=max(tmp[0],tmp[1]);
			}
			for(int j=0;j<=m;j++)
			{
				for(int k=0;k<=m;k++)
				{
					int tmp[2]={j,-inf};
					for(int v:g[u])
					{
						int nxt[2]={-inf,-inf};
						nxt[0]=tmp[0]+h[v][j][0];
						nxt[1]=max(tmp[1]+h[v][j][0],tmp[0]+h[v][j][k+1]);
						tmp[0]=nxt[0],tmp[1]=nxt[1];
					}
					h[u][j][k]=max(max(tmp[0],tmp[1]),f[u][k]);
				}
			}
		}
		cout<<f[1][0]<<'\n';
	}
}

namespace baoli2
{
	const int MS=55;
	int h[S][MS][MS],f[S][MS];
	inline void slove()
	{
		m=min(m,MS-3);
		for(int i=1;i<=n;i++)
		{
			for(int j=0;j<=m+1;j++) f[i][j]=-inf;
			for(int j=0;j<=m+1;j++)
				for(int k=0;k<=m+1;k++) h[i][j][k]=-inf;
		}
		for(int u=n;u>=1;u--)
		{
			for(int j=0;j<=m;j++)
			{
				int tmp[2]={j+1,j+1};
				for(int v:g[u])
				{
					int nxt[2]={-inf,-inf};
					nxt[0]=tmp[0]+h[v][j+1][0];
					nxt[1]=max(tmp[1]+h[v][j+1][0],tmp[0]+f[v][j+1]);
					tmp[0]=nxt[0],tmp[1]=nxt[1];
				}
				f[u][j]=max(tmp[0],tmp[1]);
			}
			for(int j=0;j<=m;j++)
			{
				for(int k=0;k<=m;k++)
				{
					int tmp[2]={j,-inf};
					for(int v:g[u])
					{
						int nxt[2]={-inf,-inf};
						nxt[0]=tmp[0]+h[v][j][0];
						nxt[1]=max(tmp[1]+h[v][j][0],tmp[0]+h[v][j][k+1]);
						tmp[0]=nxt[0],tmp[1]=nxt[1];
					}
					h[u][j][k]=max(max(tmp[0],tmp[1]),f[u][k]);
				}
			}
		}
		cout<<f[1][0]<<'\n';
	}
}

inline void slove()
{
	cin>>n>>m;
	for(int i=2;i<=n;i++) cin>>fat[i];
	for(int i=1;i<=n;i++) g[i].clear();
	for(int i=2;i<=n;i++) g[fat[i]].push_back(i);
	if(n<=360) baoli1::slove();
	else baoli2::slove(); 
}

int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
	int T;
	cin>>T;
	while(T-->0) slove();
	return 0;
}

}

int main(){return Exber::main();}
