#include<bits/stdc++.h>
using namespace std;
const int N=361;
int t,n,m,siz[N],f[N][N][N],f2[N][N][N],g[N][N];
vector<int> e[N];
void dfs(int x)
{
	siz[x]=0;
	for(auto y:e[x])
	{
		dfs(y);
		for(int k=0;k<=siz[x];k++)
		{
			for(int i=0;i+k<=siz[x];i++)
			{
				for(int j=0;j<=siz[y];j++)
				{
					// if(x==4&&i+j==2&&k==2&&f[x][i][k]+g[y][j]>f2[x][i+j][k])
					// {
					// 	cout<<"1 "<<i<<" "<<j<<" "<<k<<" "<<f[x][i][k]<<" "<<g[y][j]<<"\n";
					// }
					f2[x][i+j][k]=max(f2[x][i+j][k],f[x][i][k]+g[y][j]);
				}
			}
		}
		for(int k=0;k<=siz[y];k++)
		{
			for(int i=0;i<=siz[x];i++)
			{
				for(int j=0;j+k<=siz[y];j++)
				{
					// if(x==4&&i+j==2&&k==2&&g[x][i]+f[y][j][k]>f2[x][i+j][k])
					// {
					// 	cout<<"2 "<<i<<" "<<j<<" "<<k<<" "<<g[x][i]<<" "<<f[y][j][k]<<"\n";
					// }
					f2[x][i+j][k]=max(f2[x][i+j][k],g[x][i]+f[y][j][k]);
				}
			}
		}
		siz[x]+=siz[y];
		for(int i=0;i<=siz[x];i++)
		{
			g[x][i]=0;
			for(int j=0;j<=siz[x];j++)
			{
				f[x][i][j]=f2[x][i][j];
				g[x][i]=max(g[x][i],f[x][i][j]);
				f2[x][i][j]=0;
			}
		}
		// if(x==4)
		// {
		// 	cout<<x<<":\n";
		// 	for(int i=0;i<=siz[x];i++)
		// 	{
		// 		for(int j=0;j<=siz[x];j++)
		// 		{
		// 			cout<<f[x][i][j]<<" ";
		// 		}
		// 		cout<<"\n";
		// 	}
		// }
	}
	// if(x==4)
	// {
	// 	cout<<x<<":\n";
	// 	for(int i=0;i<=siz[x];i++)
	// 	{
	// 		for(int j=0;j<=siz[x];j++)
	// 		{
	// 			cout<<f[x][i][j]<<" ";
	// 		}
	// 		cout<<"\n";
	// 	}
	// }
	siz[x]++;
	for(int i=siz[x]-1;i>=0;i--)
	{
		for(int j=1;i+j+1<=siz[x];j++)
		{
			f[x][i+1][j]=f[x][i][j];
		}
	}
	for(int i=siz[x]-1;i>=0;i--)
	{
		for(int j=1;i+j<=siz[x];j++)
		{
			f[x][i][j]=max(f[x][i][j],f[x][i+1][j-1]);
		}
	}
	// if(x==4)
	// {
	// 	cout<<x<<":\n";
	// 	for(int i=0;i<=siz[x];i++)
	// 	{
	// 		for(int j=0;j<=siz[x];j++)
	// 		{
	// 			cout<<f[x][i][j]<<" ";
	// 		}
	// 		cout<<"\n";
	// 	}
	// }
	for(int i=0;i<=siz[x];i++)
	{
		g[x][i]=0;
		for(int j=0;i+j<=siz[x];j++)
		{
			f[x][i][j]+=j;
			g[x][i]=max(g[x][i],f[x][i][j]);
		}
	}
	// cout<<x<<":\n";
	// for(int i=0;i<=siz[x];i++)
	// {
	// 	for(int j=0;j<=siz[x];j++)
	// 	{
	// 		cout<<f[x][i][j]<<" ";
	// 	}
	// 	cout<<"\n";
	// }
}
signed main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int x;
	cin>>t;
	while(t--)
	{
		cin>>n>>m;
		for(int i=1;i<=n;i++)
		{
			e[i].clear();
			for(int j=0;j<=n;j++)
			{
				for(int k=0;k<=n;k++)
				{
					f[i][j][k]=f2[i][j][k]=0;
				}
				g[i][j]=0;
			}
		}
		for(int i=2;i<=n;i++)
		{
			cin>>x;
			e[x].push_back(i);
		}
		dfs(1);
		cout<<g[1][0]<<"\n";
	}
}