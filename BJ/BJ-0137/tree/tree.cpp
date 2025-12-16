#include <bits/stdc++.h>
using namespace std;

int read() {
	int n = 0;
	char c;
	while (c < '0' || c > '9') {
		c = getchar();
	}
	while (c >= '0' && c <= '9') {
		n = n * 10 + c - '0';
		c = getchar();
	}
	return n;
}

void write(int n) {
	if (n < 0) {
		putchar('-');
		n = -n;
	}
	if (n > 9) {
		write(n / 10);
	}
	putchar(n % 10 + '0');
}

const int MAXN = 8010;
int t;
int n, m;
vector<int> T[MAXN];
int f[MAXN];
long long ans;

void dfs(int u, int prior) {
	if (!T[u].size()) {
		f[u] = prior;
		if (prior == 0) {
			ans++;
		}
		return;
	}
	int leaf = 0;
	for (auto v : T[u]) {
		dfs(v, leaf);
		if (!T[v].size()) {
			leaf++;
		}
		f[u] = max(f[u], f[v] + 1);
	}
	ans += f[u] + 1;
}

int main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	t = read();
	while (t--) {
		memset(f, 0, sizeof(f));
		ans = 0;
		n = read(); m = read();
		for (int i = 1; i <= n; i++) {
			T[i].clear();
		}
		for (int i = 2; i <= n; i++) {
			int u;
			cin >> u;
			T[u].push_back(i);
		}
		dfs(1, 0);
		write(ans);
		putchar('\n');
	}
	return 0;
}
