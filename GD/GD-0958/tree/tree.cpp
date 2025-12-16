#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=8010;
bool Mst;
int n,m;

int tot,head[N];
struct edge{
	int nex;
	int to;
}e[N<<1];

void add(int x,int y)
{
	tot++;
	e[tot].nex=head[x];
	e[tot].to=y;
	head[x]=tot;
}

int siz[N];
signed f[370][370][370];
signed g[370][370];
void dfs(int x,int fa)
{
	siz[x]=1;
	for(int j=0;j<=n;j++)
	{
		for(int k=0;k<=siz[x];k++)
		{
			f[x][j][k]=-1e9;
		}
	}
	f[x][0][1]=0;
	for(int i=head[x];i;i=e[i].nex)
	{
		int j=e[i].to;
		if(j!=fa)
		{
			dfs(j,x);
			for(int k=0;k<=n;k++)
			{
				for(int l=0;l<=siz[x]+siz[j];l++)
				{
					g[k][l]=-1e9;
				}
			}
			for(int k=0;k<=siz[x];k++)
			{
				for(int l=0;l<=siz[j];l++)
				{
					signed mx=-1e9,mx1=-1e9;
					for(int p=0;p<=n;p++)
					{
						mx=max(mx,f[x][p][k]),mx1=max(mx1,f[j][p][l]);
						g[p][k+l]=max(g[p][k+l],f[x][p][k]+mx1);
						g[p][k+l]=max(g[p][k+l],f[j][p][l]+mx);
					}
				}
			}
			for(int k=0;k<=n;k++)
			{
				for(int l=0;l<=siz[x]+siz[j];l++)
				{
					f[x][k][l]=g[k][l];
				}
			}
			siz[x]+=siz[j];
		}
	}
	for(int k=0;k<=n;k++)
	{
		for(int l=0;l<=siz[x];l++)
		{
			f[x][k+1][l-1]=max(f[x][k+1][l-1],f[x][k][l]);
		}
	}
	for(int k=0;k<=n;k++)
	{
		for(int l=0;l<=siz[x];l++)
		{
			f[x][k][l]+=k;
		}
	}
}

bool Med;
signed main()
{
//	cerr<<(&Med-&Mst)/1048576.0<<endl;
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	cin>>t;
	while(t--)
	{
		cin>>n>>m;
		tot=0;
		for(int i=1;i<=n;i++) head[i]=0;
		for(int i=2;i<=n;i++)
		{
			int p;
			cin>>p;
			add(p,i);
		}
		dfs(1,1);
		signed ans=0;
		for(int i=0;i<=n;i++) ans=max(ans,f[1][i][0]);
		cout<<ans<<endl;
	}
}
/*
T3 tree
O(n^3) 30min
g++ maker.cpp -o maker.exe
g++ tree.cpp -o tree.exe
./maker.exe
./tree.exe
*/
