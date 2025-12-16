#include<cstdio>
#include<algorithm>
using namespace std;

namespace code
{
	int n,m;
	int a[15];
	bool vis[50];
	int ans;
	
	void dfs(int i)
	{
		if(i>n)
		{
			for(int j=0;j<=50;++j)
				vis[j]=0;
			for(int j=1;j<=n;++j)
				vis[a[j]]=1;
			int mex=0;
			while(vis[mex]) ++mex;
			ans=max(ans,mex);
		}
		for(int j=0;j<=n+1;++j)
			a[i]=j,dfs(i+1);
	}
	
	signed main()
	{
		int tt;
		scanf("%d",&tt);
		while(tt--)
		{
			ans=0;
			scanf("%d%d",&n,&m);
			for(int i=1;i<n;++i)
			{
				int u,v;
				scanf("%d%d",&u,&v);
			}
			dfs(1);
			printf("%d\n",ans);
		}
		return 0;
	}
}

signed main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	code::main();
	return 0;
}/*

*/