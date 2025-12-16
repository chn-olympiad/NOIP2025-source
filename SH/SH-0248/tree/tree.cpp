#include<bits/stdc++.h>
using namespace std;
const int maxn = 8010;
vector < int > edge[maxn];
int n,m,num[maxn],leaf[maxn]; //num[i] 表示 i 为父亲的节点中有多少个叶子 
void dfs1(int u,int fa) {
	int cnt = -1;
	for (int i = 0; i < edge[u].size(); i++) {
		int v = edge[u][i];
		if(edge[v].size() == 0) {
			num[v] = ++cnt;
			leaf[v] = 1;
		}
		else{
			dfs1(v,u);
		}
	}
} 
int dfs2(int u,int fa) {
	if(num[u] != -1) {
		return num[u];
	}
	for (int i = 0; i < edge[u].size(); i++) {
		int v = edge[u][i];
		int now = dfs2(v,u) + 1;
		num[u] = max(num[u],now);
//		cout << u << " " << num[u] << " " << now << "\n";
	}
	return num[u];
}
int main() {
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	cin >> t;
	while(t--) {
		memset(edge,0,sizeof(edge));
		memset(leaf,0,sizeof(leaf));
		memset(num,-1,sizeof(num)); 
		cin >> n >> m;
		if(m == 1) {
			cout << n + 1 << "\n";
			continue;
		}
		for (int i = 2; i <= n; i++) {
			int a;
			cin >> a;
			edge[a].push_back(i);
		}
		edge[0].push_back(1);
		dfs1(1,0);
		int mx = dfs2(1,0);
		int ans = 0;
//		for (int i = 1; i <= n; i++) {
//			cout << i << " " << num[i] << " " << leaf[i] << "\n";
//		}
		for (int i = 1; i <= n; i++) {
			if(leaf[i] && num[i] != 0) {
				continue;
			}
			ans += num[i] + 1;
		}
		cout << ans << "\n";
	}
	return 0;
}
/*
1
7 2
1 1 2 2 2 3
*/
