#include<bits/stdc++.h>
namespace sol {
	typedef long long ll;
	using namespace std;
	int n,m;
	constexpr int maxn=8e3+5;
	int p[maxn],mex[maxn];
	vector<int>c[maxn];
	int dfs(int u) {
		for(int i=0; i<c[u].size(); ++i) {
			const int&v=c[u][i];
			if(!c[v].empty())
				mex[u]=max(mex[u],dfs(v));
		}
		for(int i=0; i<c[u].size(); ++i) {
			const int&v=c[u][i];
			if(c[v].empty()) {
				if(!mex[u])
					mex[v]=1;
				++mex[u];
			}
		}
		return ++mex[u];
	}
	int main() {
		int t;
		for(scanf("%d",&t); t; --t) {
			scanf("%d%d",&n,&m);
			memset(mex,0,sizeof(int)*(n+3));
			for(int i=1; i<=n; ++i)
				if(!c[i].empty())
					c[i].resize(0);
			for(int i=2; i<=n; ++i) {
				scanf("%d",p+i);
				c[p[i]].push_back(i);
			}
			dfs(1);
			ll ans=0;
			for(int i=1; i<=n; ++i)
				ans+=mex[i];
			printf("%lld\n",ans);
		}
		return 0;
	}
}
int main() {
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	return sol::main();
}