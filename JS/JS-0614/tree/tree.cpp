#include <bits/stdc++.h>
using namespace std;
// #define int long long
#define eb emplace_back
#define F first
#define S second
#define test(x) cerr << "Test: " << (x) << '\n';
const int N = 8020;
int a[N], n, m, fa[N], ans, vis[N];
vector<int> G[N], v[N];
int calc(vector<int>&c) {
	int pos=0;
	for (int v:c) {
		++vis[a[v]]; while (vis[pos]) ++pos;
	}
	for (int v:c) vis[a[v]]=0; // test(pos);
		return pos;
}
void chk() {
	int tot=0;
	for (int i=1;i<=n;++i) tot+=calc(v[i]);
	ans=max(ans,tot);
}
void dfs(int u) {
	if (u==n+1) return chk();
	for (int i=0;i<=n;++i) a[u]=i,dfs(u+1);
}
void solve() {
	ans=0;
	scanf("%d%d",&n,&m);
	for (int i=2;i<=n;++i) {
		scanf("%d",&fa[i]);
		G[fa[i]].eb(i);
	}
	for (int i=1;i<=n;++i) {
		int j=i;
		while (j) {
			v[j].eb(i);
			j=fa[j];
		}
	}
	dfs(1); printf("%d\n",ans);
	for (int i=1;i<=n;++i) G[i].clear(),v[i].clear();
}
signed main() {
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t; scanf("%d",&t);
	while (t--) solve();
	return 0;
}