#include<bits/stdc++.h>
#include<cassert>
#define vi vector<int>
#define eb emplace_back

#define int long long
using namespace std;
const int inf=1073741823,INF=4611686018427387903,MOD=998244353;
namespace WA90
{
	int n,m;
	vi T[8010];
	int dep[8010],siz[8010],son[8010],fa[8010];
	int F[8010][810],G[8010][810];
	int nw[8010][810];
	int mx[810];
	void dfs2(int x,int d,int top)
	{
		for(int j=1;j<=dep[d];++j)
		nw[x][j]+=nw[son[d]][j]+F[son[d]][j]-F[top][j];
		for(auto to:T[x])dfs2(to,d,top);
	}
	void dfs3(int x,int d)
	{
		int t=dep[x]-dep[d]+1;
		F[d][t]=max(F[d][t],G[x][t]+nw[x][t]-nw[d][t]+t*(t-1));
		for(auto to:T[x])dfs3(to,d);
	}
	void dfs(int x)
	{
		int d=x;
		while(1)
		{
			for(int j=1;j<=dep[d];++j)
			nw[son[d]][j]=nw[d][j];
			for(auto to:T[d])if(to!=son[d])
			{
				dfs(to);
				for(int j=1;j<=dep[d];++j)
				nw[son[d]][j]+=F[to][j];
			}
			if(!son[d])break;
			d=son[d];
		}
		while(1)
		{
			for(auto to:T[d])if(to!=son[d])dfs2(to,d,to);
			for(int j=1;j<=dep[d];++j)G[d][j]=j,mx[j]=0;
			for(auto to:T[d])
			{
				for(int j=1;j<=dep[d];++j)
				G[d][j]+=F[to][j],mx[j]=max(mx[j],G[to][j+1]-F[to][j]);
			}
			for(int j=1;j<=dep[d];++j)G[d][j]+=mx[j];
			dfs3(d,d);
			for(int j=1;j<=dep[d];++j)F[d][j]=max(F[d][j],j*siz[d]);
			if(d==x)break;
			d=fa[d];
		}
	}
	void dfs0(int x)
	{
		siz[x]=1;
		son[x]=0;
		for(auto to:T[x])
		{
			dep[to]=dep[x]+1;
			dfs0(to);
			siz[x]+=siz[to];
			if(siz[to]>siz[son[x]])son[x]=to;
		}
	}
	void mian()
	{
		memset(nw,0,sizeof(nw));
		for(int i=0;i<8010;++i)for(int j=0;j<810;++j)
		F[i][j]=G[i][j]=-INF;
		cin>>n>>m;
		T[1].clear();
		for(int i=2;i<=n;++i)
		{
			T[i].clear();
			cin>>fa[i];
			T[fa[i]].eb(i);
		}
		dep[1]=1;
		dfs0(1);
//		for(int i=1;i<=n;++i)cerr<<siz[i]<<" "<<son[i]<<endl;
		dfs(1);
//		for(int i=1;i<=n;++i)
//		{
//			for(int j=1;j<=n;++j)cerr<<F[i][j]<<" ";
//			cerr<<endl;
//		}
//		cerr<<endl;
//		for(int i=1;i<=n;++i)
//		{
//			for(int j=1;j<=n;++j)cerr<<G[i][j]<<" ";
//			cerr<<endl;
//		}
		cout<<F[1][1]<<endl;
//		exit(0);
	}
	void Mian()
	{
		int T=1;
		cin>>T;
		while(T--)mian();
	}
}
signed main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	WA90::Mian();
	return 0; 
}
