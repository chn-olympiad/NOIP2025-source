#include <bits/stdc++.h>
using namespace std;
const int N = 8005;
int t;
int n, m;
int p[N];
vector<int> e[N];
int mx[N];
int sz[N], de[N];
void dfs(int u){
	sz[u] = 1;
	for (auto v : e[u]){
		de[v] = de[u] + 1;	
		dfs(v);
		sz[u] += sz[v];
		mx[u] = max(mx[u], sz[v]);
	}
}
int main(){
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	cin >> t;
	while (t--){
		for (int i = 1; i <= n; i++){
			e[i].clear();
			mx[i] = 0;
		}
		cin >> n >> m;
		for (int i = 2; i <= n; i++){
			cin >> p[i];
			e[p[i]].push_back(i);
		}
		if (m == n - 1){
			cout << n * (n + 1) / 2 << '\n';
			continue;
		}
		if (m == 1){
			cout << n + 1 << '\n';
			continue;
		}
		int ans = 0;
		for (int i = 1; i <= n; i++){
			if (mx[i] == 0){
				ans++;	
			}
			else{
				ans += mx[i];
			}
		}
		cout << ans << '\n';
	}
}
