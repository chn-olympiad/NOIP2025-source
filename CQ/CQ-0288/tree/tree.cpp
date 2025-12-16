#include<bits/stdc++.h>
#define rep(i,a,b) for(int i(a);i<=(b);++i)
#define req(i,a,b) for(int i(a);i>=(b);--i)
// #define sort stable_sort
using namespace std;
signed main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr),cout.tie(nullptr);
	int T; cin>>T;
	while(T--)
	{
		int n,m; cin>>n>>m;
		vector<vector<int>> g(n+1);
		rep(i,2,n)
		{
			int p; cin>>p;
			g[i].push_back(p),g[p].push_back(i);
		}
		auto eval=[&](vector<int> &vl)->int
		{
			int res=0;
			function<void(int,int,vector<int>&)> dfs=[&](int u,int fa,vector<int> &all)->void
			{
				all={vl[u]};
				for(auto v:g[u]) if(v!=fa)
				{
					vector<int> add;
					dfs(v,u,add);
					for(auto p:add) all.push_back(p);
				}
				sort(all.begin(),all.end());
				int mex=0,ptr=0;
				while(ptr<(int)all.size())
				{
					if(all[ptr]!=mex) break;
					while(ptr<(int)all.size()&&all[ptr]==mex) ++ptr;
					++mex;
				}
				res+=mex;
			};
			vector<int> all; dfs(1,0,all);
			return res;
		};
		int ans=0;
		function<void(vector<int>&)> dfs1=[&](vector<int> &val)->void
		{
			if(val.size()==n+1)
			{
				ans=max(ans,eval(val));
				return;
			}
			rep(i,0,m+2) val.push_back(i),dfs1(val),val.pop_back();
		};vector<int> val={0};dfs1(val);cout<<ans<<'\n';
	}
	return 0;
}
