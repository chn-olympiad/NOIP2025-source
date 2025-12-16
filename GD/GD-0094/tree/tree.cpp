#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define eb emplace_back
#define rep(i,x,y) for(int i=x;i<=y;i++)
#define per(i,y,x) for(int i=y;i>=x;i--)
#define debug(...) fprintf(stderr,__VA_ARGS__)
bool memst;
namespace cyzz
{
	#define N 8005
	int n,m,fa[N];
	vector<int>E[N];
	int a[N],ans;
	int t[N];
	void dfs(int u)
	{
		t[a[u]]++;
		for(int v:E[u]) dfs(v);
	}
	void chk()
	{
		int ret=0;
		rep(i,1,n)
		{
			memset(t,0,n<<2);
			dfs(i);
			int mex=0;
			while(t[mex]) mex++;
			ret+=mex;
		}
		ans=max(ans,ret);
	}
	void geta(int dep)
	{
		if(dep>n) return chk();
		rep(i,0,n-1) a[dep]=i,geta(dep+1);
	}
	void clr()
	{
		rep(i,1,n) E[i].clear();
		ans=0;
	}
	void solve()
	{
		scanf("%d%d",&n,&m);
		rep(i,2,n) scanf("%d",&fa[i]),E[fa[i]].eb(i);
		geta(1);
		printf("%d\n",ans);clr();
	}
	void MAIN()
	{
		int T;scanf("%d",&T);
		while(T--) solve();
	}
}bool memed;
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cyzz::MAIN();
	debug("%.2lfms %.2lfMB",1000.0*clock()/CLOCKS_PER_SEC,
		abs(&memst-&memed)/1024./1024);
}