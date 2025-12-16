#include<bits/stdc++.h>
using namespace std;
#define fi first
#define sd second
#define mk make_pair
#define pb push_back
#define pi pair<int,int>
#define fs(x) fixed<<setprecision(x)
bool _0;
using ll=long long;
using ull=unsigned long long;
int cas;
namespace wilbur
{
	const int N=20;
	const char endl='\n';
	int n,m,ans,res,dfncnt;
	int fa[N],a[N],dfn[N],out[N],tong[N];
	vector<int> g[N];
	void dfss(int u)
	{
		dfn[u]=++dfncnt;
		for(int v:g[u])dfss(v);
		out[u]=dfncnt;
	}
	void dfs(int now)
	{
		if(now>n)
		{
			res=0;
			for(int i=1;i<=n;i++)
			{
				int mex=0;
				memset(tong,0,sizeof(tong));
				for(int j=1;j<=n;j++)
				{
					if(dfn[j]>=dfn[i]&&dfn[j]<=out[i])
						tong[a[j]]++;
				}
				while(tong[mex])mex++;
				res+=mex;
			}
			ans=max(ans,res);
			return;
		}
		for(int i=0;i<=n;i++)
		{
			a[now]=i;
			dfs(now+1);
		}
	}
	int main()
	{
		cin>>n>>m;dfncnt=ans=res=0;
		for(int i=1;i<=n;i++)g[i].clear();
		for(int i=2;i<=n;i++)cin>>fa[i],g[fa[i]].pb(i);
		dfss(1);
		dfs(1);
		cout<<ans<<endl;
		return 0;
	}
}
bool _1;
signed main()
{
	#ifdef MYDEBUG
		freopen("tree.in","r",stdin);
		freopen("tree.out","w",stdout);
		ios::sync_with_stdio(false);
		cin.tie(0);cout.tie(0);
		auto St=chrono::steady_clock::now();
	#endif
	#ifndef MYDEBUG
		freopen("tree.in","r",stdin);
		freopen("tree.out","w",stdout);
		ios::sync_with_stdio(false);
		cin.tie(0);cout.tie(0);
	#endif
	cin>>cas;
	while(cas--)wilbur::main();
	#ifdef MYDEBUG
		auto Ed=chrono::steady_clock::now();
		chrono::duration<double> seconds=Ed-St;
		cerr<<endl;
		cerr<<fs(5)<<seconds.count()<<"s\n";
		cerr<<fs(5)<<abs(&_1-&_0)*1.0/1024.0/1024.0<<"MB\n";
	#endif
	return 0;
}

