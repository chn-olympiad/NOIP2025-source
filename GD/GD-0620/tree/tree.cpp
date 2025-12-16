#include <bits/stdc++.h>
using namespace std;
const int N = 8e3 + 5;
int t, n, m, p[N], w[N];
long long ans = 0;
vector<int> G[N];
void init(){
	ans = 0;
	cin >> n >> m;
	for (int i = 0; i <= n; i++)
		G[i].clear();
	for (int i = 0; i <= n; i++)
		w[i] = 0;
	for (int i = 2; i <= n; i++){
		cin >> p[i];
		G[ p[i] ].push_back(i);
	}
}
void dfs(int x){
	int len = G[x].size();
	for (int i = 0; i < len; i++){
		int e = G[x][i];
		if (G[e].size() == 0){
			w[x]++;
			continue;
		}
		dfs(e);
		w[x] = max (w[x], w[e]) + 1;
	}
	ans += ++w[x];
	return;
}
int main(){
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	cin >> t;
	while (t--){
		init();
		dfs(1);
		cout << ans << "\n";
	}
	return 0;

}