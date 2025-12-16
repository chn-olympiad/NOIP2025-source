#include <bits/stdc++.h>
#define int long long
constexpr int maxn=20010;
using namespace std;
int t;
int n, m, siz[maxn], dep[maxn];
vector<int> E[maxn];
void dfs(int u, int fa){
	dep[u]=dep[fa]+1;
	siz[u]=1;
	for (auto v:E[u]){
		if (v==fa) continue;
		dfs(v, u);
		siz[u]+=siz[v];
	}
}
signed main(){
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>t;
	while (t--){
		cin>>n>>m;
		memset(siz, 0, sizeof siz);
		for (int i=1; i<=n; i++){
			E[i].clear();
		}
		for (int i=2, v; i<=n; i++){
			cin>>v;
			E[i].push_back(v);
			E[v].push_back(i);
		}
		if (m==1){
			cout<<n+1<<"\n";
		}
		dfs(1, 1);
		int sizans=0, mxsiz=0;
		for (int i=1; i<=n; i++){
			if (siz[i]==1||siz[i]==n) continue;
			sizans+=siz[i];
			mxsiz=max(mxsiz, siz[i]);
		}
		cout<<sizans+mxsiz+2<<"\n";
	}
}
