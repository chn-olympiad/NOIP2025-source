#include<bits/stdc++.h>
#define int long long

using namespace std;

inline int read(){
	int s = 0, w = 1;
	char c = getchar();
	for (; c < '0' || c > '9'; w *= (c == '-' ? -1 : 1), c = getchar());
	for (; c >= '0' && c <= '9'; s = s * 10 + (c - '0'), c = getchar());
	return s * w;
}

const int INF = 0x3f3f3f3f3f3f3f3f, N = 8005;

int T, n, m, res, ans, tot, mx[N], a[N];
vector<int> G[N];
set<int> S[N];

void dfs(int u, int B, int dep){
	mx[u] = 0;
	if (dep == B) tot = 0;
	for (int v : G[u]){
		dfs(v, B, dep + 1);
		mx[u] = max(mx[u], mx[v]);
		if (S[u].size() < S[v].size()) swap(S[u], S[v]);
		for (int x : S[v]) S[u].insert(x);
	}
	if (dep > B){
		S[u].insert(tot++);
		while (S[u].find(mx[u]) != S[u].end()) mx[u]++;
		ans += mx[u];
	}
	else{
		while (S[u].find(mx[u]) != S[u].end()) mx[u]++;
		S[u].insert(mx[u]);
		while (S[u].find(mx[u]) != S[u].end()) mx[u]++;
		ans += mx[u];
	}
}

void solve(int u){
	mx[u] = 0;
	for (int v : G[u]){
		solve(v);
		mx[u] = max(mx[u], mx[v]);
		if (S[u].size() < S[v].size()) swap(S[u], S[v]);
		for (int x : S[v]) S[u].insert(x);
	}
	S[u].insert(a[u]);
	while (S[u].find(mx[u]) != S[u].end()) mx[u]++;
	ans += mx[u];
}

void ddd(int dep){
	if (!dep){
		for (int j = 1; j <= n; j++) S[j].clear();
		ans = 0, solve(1), res = max(res, ans);
		return;
	}
	int mx = -1;
	for (int i : G[dep]) mx = max(mx, a[i]);
	for (int i = mx + 1; i < n; i++){
		a[dep] = i;
		ddd(dep - 1);
	}
}

signed main(){
//	freopen("../../noip/down/tree/tree1.in", "r", stdin);
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	T = read();
	while (T--){
		n = read(), m = read();
		for (int i = 1; i <= n; i++) G[i].clear(), S[i].clear();
		for (int i = 2; i <= n; i++) G[read()].push_back(i);
		if (n <= 7){
			res = 0;
			ddd(n);
			cout << res << endl;
		}
		else{
			int res = 0;
			for (int i = 0; i <= m + 1; i++){
				for (int j = 1; j <= n; j++) S[j].clear();
				ans = tot = 0, dfs(1, i, 0);
				res = max(res, ans);
			}
			cout << res << endl;
		}
	}
	return 0;
}


