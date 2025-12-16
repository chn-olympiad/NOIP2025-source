#include<bits/stdc++.h>
using namespace std;
bool st;
int n,m,p[8003];
namespace sub{
	int f[21][(1<<18)+3],G[(1<<18)+3];
	vector<int>g[31];
	void dfs(int x,int fa)
	{
		for(int i=0;i<(1<<n);i++) f[x][i]=-1;
		for(int i=0;i<n;i++) f[x][1<<i]=0;
		for(auto to:g[x])
		{
			if(to==fa) continue;
			dfs(to,x);
			for(int i=0;i<(1<<n);i++) G[i]=-1;
			for(int i=0;i<(1<<n);i++)
			{
				if(f[x][i]==-1) continue;
				for(int j=0;j<(1<<n);j++)
				{
					if(f[to][j]==-1) continue;
				/*	if(x==1&&(i|j)==31)
					{
						cout<<i<<","<<j<<" "<<f[x][i]<<" "<<f[to][j]<<" "<<x<<"-->"<<to<<"\n";
					}
					if(x==1&&to==2&&(i|j)==15)
					{
						cout<<"ww="<<i<<","<<j<<" "<<f[x][i]<<" "<<f[to][j]<<" "<<x<<"-->"<<to<<"\n";
					}*/
					G[i|j]=max(G[i|j],f[x][i]+f[to][j]);
				}
			}
			for(int i=0;i<(1<<n);i++) f[x][i]=G[i];
		}
		for(int i=0;i<(1<<n);i++)
		{
			if(f[x][i]==-1) continue;
			int mex=n;
			for(int j=0;j<n;j++)
			{
				if(!(i&(1<<j)))
				{
					mex=j;
					break;
				}
			}
		//cout<<"f["<<x<<"]["<<i<<"]="<<f[x][i]<<" mex="<<mex<<"\n";
			f[x][i]+=mex;
		}
	}
	void mainn()
	{
		for(int i=1;i<=n;i++) g[i].clear();
		for(int i=2;i<=n;i++) g[p[i]].push_back(i);
		int ans=0;
		dfs(1,0);
		for(int i=0;i<(1<<n);i++) ans=max(ans,f[1][i]);
		cout<<ans<<"\n";
	}
}
bool ed;
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T;
	cin>>T;
	while(T--)
	{
		cin>>n>>m;
		for(int i=2;i<=n;i++) cin>>p[i];
		if(n<=18) sub::mainn();
	}
}
