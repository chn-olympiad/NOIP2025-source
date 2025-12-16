#include <iostream>
#include <vector>
#include <cstring>
using namespace std;

vector<int> v[10];
int n, a[10], ans;
bool vis[10][10];
int calc(int x){
	vis[x][a[x]] = 1;
	int re = 0;
	for (int i = 0; i < v[x].size(); i++){
		re += calc(v[x][i]);
		for (int j = 0; j < n; j++)
			vis[x][j] |= vis[v[x][i]][j];
	}
	for (int i = 0; i <= n; i++)
		if (!vis[x][i]){
			re += i;
			break;
		}
	return re;
}
void dfs(int x){
	if (x > n){
		memset(vis, 0, sizeof(vis));
		ans = max(ans, calc(1));
		return;
	}
	for (int i = 0; i < n; i++){
		a[x] = i;
		dfs(x+1);
	}
}
int main(){
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0), cout.tie(0);
	int t;
	cin >> t;
	while (t--){
		int m;
		cin >> n >> m;
		for (int i = 1; i <= n; i++)
			v[i].clear();
		for (int i = 2; i <= n; i++){
			int x;
			cin >> x;
			v[x].push_back(i);
		}
		dfs(1);
		cout << ans << '\n';
	}
	return 0;
} 
