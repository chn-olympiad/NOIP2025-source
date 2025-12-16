#include<bits/stdc++.h>
#define filein(x) freopen(x".in","r",stdin)
#define fileout(x) freopen(x".out","w",stdout)
#define fileerr(x) freopen(x".err","w",stderr)
using namespace std;
//bits
/*
struct b1t
{
	int c[N];
	#define lowbit(x) (x&(-x))
	void add(int x,int k)
	{
		for(;x<N;x+=lowbit(x))
		c[x]+=k;
	}
	int ask(int x)
	{
		int now=0;
		for(;x;x-=lowbit(x))
		now+=c[x];
		return now;
	}
	int ask(int l,int r)
	{
		return ask(r)-ask(l-1);
	}
};
*/
const int N=369,inf=1e9;
int f[N][N][N],siz[N];
int g[N],h[N],hh[N];
vector<int>to[N];
int fa[N],n,m,ans;
void solve()
{
	ans=0;
	cin>>n>>m;
	if(m==2)
	{
		int ans=n+1;
		for(int i=1;i<n;i++)
		{
			int x;
			cin>>x;
		}
		cout<<ans<<'\n';
		return;
	}
	for(int i=2;i<=n;i++)
	cin>>fa[i];
	for(int i=n;i>=1;i--)
	{
		siz[i]=0;
		to[i].clear();
	}
	for(int i=n;i>=1;i--)
	{
		siz[i]=1;
		for(int j=0;j<=n;j++)
		for(int k=0;k<=n;k++)
		{
			f[i][j][k]=-inf;
		}
		//mex void
		f[i][1][0]=0;
		f[i][0][1]=0;
		for(auto u:to[i])
		{
			for(int r=0;r<=siz[u];r++)
			g[r]=-inf;
			for(int k=0;k<=siz[i];k++)
			h[k]=-inf;
			for(int j=0;j<=max(siz[u],siz[i]);j++)
			{
				for(int r=0;r<=siz[u];r++)
				g[r]=max(g[r],f[u][j][r]);
				memcpy(hh,h,sizeof(h));
				for(int k=0;k<=siz[i];k++)
				hh[k]=max(hh[k],f[i][j][k]);
				for(int k=siz[i];k>=0;k--)
				{
					for(int r=siz[u];r>=0;r--)
					{
						f[i][j][k+r]=max(f[i][j][k+r],f[i][j][k]+g[r]);
						// if(i==1&&j==3&&k+r==1)
						// {
						// 	cout<<k<<' '<<r<<' '<<f[i][j][k]<<' '<<g[r]<<":"<<'\n';
						// }
					}
				}
				for(int k=siz[i];k>=0;k--)
				for(int r=siz[u];r>=0;r--)
				{
					f[i][j][k+r]=max(f[i][j][k+r],h[k]+f[u][j][r]);
				}
				memcpy(h,hh,sizeof(h));
			}
			siz[i]+=siz[u];
		}
		to[fa[i]].push_back(i);
		for(int j=0;j<=siz[i];j++)
		for(int k=siz[i];k;k--)
		f[i][j+1][k-1]=max(f[i][j+1][k-1],f[i][j][k]);
		for(int j=0;j<=siz[i];j++)
		for(int k=0;k<=siz[i];k++)
		{
			f[i][j][k]+=j;
		}
	}
	for(int i=0;i<=n;i++)
	for(int j=0;j<=n;j++)
	ans=max(ans,f[1][i][j]);
	cout<<ans<<'\n';
}
int T;
signed main()
{
	filein("tree");
	fileout("tree");
	cin>>T;
	while(T--)
	{
		solve();
	}
	return 0;
}
/*
g++ cpp.cpp -o a -O2 -std=c++14 -fsanitize=undefined,address
/bin/time -v ./a
记得查空间 
0.5+1+1.5+1.5 
!noip@Nov29,2025:dream
*/