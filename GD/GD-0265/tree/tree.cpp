#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

const int maxn=8100;
int n, m;
vector<int> son[maxn];
int p[maxn], a[maxn], f[maxn];
set<int> s[maxn];
int ans = 0;

void calc(int u) {
	s[u].clear();
	for (int v: son[u]) {
		calc(v);
		for (int i: s[v]) {
			s[u].insert(i);
		}
	}
	s[u].insert(a[u]);
	for (int g=0; g<=n+1; g++) {
		if (!s[u].count(g)) {
			f[u] = g;
			break;
		}
	}
}

void check() {
	calc(1);
	
	int aa=0;
	for (int i=1; i<=n; i++) {
		aa += f[i];
	}
	ans = max(ans, aa);
}

void dfs(int i) {
	if (i == n+1) {
		check();
		return;
	}
	
	for (a[i]=0; a[i]<=n; a[i]++) {
		dfs(i+1);
	}
}

int main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	
	int t; cin >> t;
	while (t--) {
		ans = 0;
		
		cin >> n >> m;
		for (int i=2; i<=n; i++) {
			cin >> p[i];
			son[p[i]].push_back(i);
		}
		
		dfs(1);
		
		cout << ans << '\n';
	}
	
	return 0;
}

