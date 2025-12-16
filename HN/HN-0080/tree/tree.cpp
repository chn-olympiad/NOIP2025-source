#include <bits/stdc++.h>

using namespace std;

const int MAX = 125;

vector<int> mp[MAX], u[MAX];

int p[MAX], f[MAX][MAX][MAX], a[MAX];

int t, n, m, ans = 0;

void d(int x){
	u[x].push_back(a[x]);
	for(int i : mp[x]){
		d(i);
		for(int j : u[i]) u[x].push_back(j);
	}
	sort(u[x].begin(), u[x].end());
	int h = 0;
	for(int j = 0; j < u[x].size(); j++){
		if(u[x][j] == h){
			++h;
		}else if(u[x][j] > h){
			ans += h;
			return;
		}
	}
	ans += h;
}

void dfs(int x){
	if(x == n + 1){
		return;
	}
	for(int i = 0; i <= m; i++){
		a[x] = i;
		dfs(x + 1);
	}
}

void solve(){
	cin >> n >> m;
	ans = 0;
	for(int i = 1; i <= n; i++) u[i].clear(), mp[i].clear();
	for(int i = 2; i <= n; i++){
		cin >> p[i];
		mp[p[i]].push_back(i);
	}
	if(m == 2) cout << n + 1 << '\n';
	else{
		dfs(1);
		cout << ans << '\n';
	}

}

int main(){
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	ios::sync_with_stdio(false), cin.tie(0);
	cin >> t;
	while(t--){
		solve();
	}
	return 0;
}

/*
感觉 DP
f_{i, j, len}
节点 i ，mex 为 j ，攒了 len 个
写不出来，烂完了
*/