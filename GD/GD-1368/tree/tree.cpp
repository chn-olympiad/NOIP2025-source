#include<bits/stdc++.h>

using namespace std;

const int N = 1e4 + 10;

int n, m, fa[N], dep[N], num[N], maxd;
vector<int> G[N];

void init(){
	for(int i = 1; i <= n; i++) dep[i] = num[i] = 0, G[i].clear();
	maxd = 0;
}

void dfs(int u, int pre){
	dep[u] = dep[pre] + 1;
	for(int v : G[u]) if(v != pre) dfs(v, u);
}

void solve1(){
	int res = n + 1;
	cout << res << "\n";
}

void solve2(){
	int res = 0, maxnum = 0;
	for(int i = 1; i <= n; i++) if(dep[i] == 1){
		res += 1 + (int)G[i].size() - (G[i].size() == 1);
		maxnum = max(maxnum, (int)G[i].size());
	}
	res += maxnum + 1;
	cout << res << "\n";
}

void solved(){
	int res = n * (n + 1) / 2;
	cout << res << "\n";
}

void solve00(){
	int cur = maxd - 1, res = 0;
	for(int i = 1; i <= n; i++)	if(dep[i] == cur){
		res += 1 + (int)G[i].size() - (G[i].size() == 1);
		num[i] = (int)G[i].size();
	}
	while(cur > 0){
		cur--;
		for(int i = 1; i <= n; i++) if(dep[i] == cur){
			int maxnum = 0;
			for(int v : G[i]) if(v != fa[i]) maxnum = max(maxnum, num[v]);
			res += maxnum + 1, num[i] = maxnum + 1;
		}
	}
	cout << res << "\n";
}

void solve(){
	cin >> n >> m;
	for(int i = 2; i <= n; i++){
		cin >> fa[i];
		G[fa[i]].push_back(i), G[i].push_back(fa[i]);
	}
	dep[0] = -1, dfs(1, 0);
	for(int i = 1; i <= n; i++) maxd = max(maxd, dep[i]);
	if(m == 1) solve1();
	else if(m == 2) solve2();
	else if(maxd == n - 1) solved();
	else solve00();
	init();
}

int main(){
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	int T = 1;
	cin >> T;
	while(T--) solve();
	return 0;
}
