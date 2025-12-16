#include <iostream>
#include <cstring>
#include <cstdio>
#include <algorithm>
#include <vector>
#include <cmath>
#include <map>
#include <queue>
#include <stack>
#define ll long long
using namespace std;
const int MAXN = 13 + 2;
const ll INF = 3e18 + 5;
const int MOD = 1e9 + 7;

vector<int> E[MAXN];
int Val[MAXN];
int A[MAXN];
int M[MAXN][MAXN];
int Mex[MAXN];
int n, m, ans = 0;

void Get(int u, int Fa) {
	M[u][Val[u]] = 1;
	for(auto v : E[u]) {
		if(v == Fa) continue ;
		Get(v, u);
		for(int i = 0; i <= n; i ++) M[u][i] += M[v][i];
	}
	for(int i = 0; i <= n; i ++) {
		if(M[u][i] == 0) {
			Mex[u] = i;
			break ;
		}
	}
	return ;
}

void Dfs(int pos) {
	if(pos > n) {
		memset(M, 0, sizeof(M));
		Get(1, 0); int now = 0;
		for(int i = 1; i <= n; i ++) now += Mex[i];
		ans = max(ans, now);
		return ;
	}
	for(int i = 0; i <= n; i ++) Val[pos] = i, Dfs(pos + 1);
	return ;
}

void Solve() {
	cin >> n >> m;
	for(int i = 1; i <= n; i ++) E[i].clear();
	for(int i = 2; i <= n; i ++) {
		int u; cin >> u;
		E[u].push_back(i); E[i].push_back(u);
	}
	Dfs(1);
	cout << ans << "\n";
	return ;
}

int main() {
	
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	
	int T; cin >> T;
	while(T --) Solve(); 
	
	return 0;
	
}

