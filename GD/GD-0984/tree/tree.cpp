#include <bits/stdc++.h>
using namespace std;
using ll= long long;
const int N=8005; 
vector<int> g[N];
bitset<N> bs[N];
int n,m,ans,a[N],fa[N];
int cnt(int u) {
	bs[u].reset();
	bs[u].flip(a[u]);
	int ret=0;
	for(int& v: g[u]) {
		ret+=cnt(v);
		bs[u]|=bs[v];
	}
	for(int i=0;i<=n;i++)
		if(!bs[u][i])
			return ret+i;
	return ret;
}
void dfs(int u) {
	if(u>n) {
		ans=max(ans,cnt(1));
		return;
	}
	for(int i=0;i<n;i++) {
		a[u]=i;
		dfs(u+1);
	}
}
void solve() {
	cin>>n>>m;
	for(int i=1;i<=n;i++)
		g[i].clear(); 
	for(int i=2;i<=n;i++) {
		cin>>fa[i];
		g[fa[i]].push_back(i);
	}
	dfs(1);
	cout<<ans<<'\n';
}
int main() {
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin.tie(nullptr)->sync_with_stdio(false);
	int t;
	cin>>t;
	while(t--)
		solve();
	return 0;
}

