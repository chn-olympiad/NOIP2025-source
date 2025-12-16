#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N=8010;
int T,n,m;
vector<int> g[N];
int f[N],s[N];
void dfs(int u){
	s[u]=1;
	for(int v:g[u]){
		dfs(v);
		
	}
}
signed main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%lld",&T);
	while(T--){
		scanf("%lld%lld",&n,&m);
		for(int i=1;i<=n;i++)
			g[i].clear();
		for(int i=2;i<=n;i++){
			int x;
			scanf("%lld",&x);
			g[x].push_back(i);
		}
		dfs(1);
		printf("%lld\n",f[1]);
	}
	return 0;
}


