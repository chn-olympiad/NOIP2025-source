#include<bits/stdc++.h>
using namespace std;

template<typename T> void qr(T &x) {
	x = 0; int f = 1; char c = getchar();
	for (; !isdigit(c); c = getchar()) if (c == '-') {
		f = -1;
	}
	for (; isdigit(c); c = getchar()) {
		x = x * 10 + (c - '0');
	}
	x *= f;
}

template<typename T> void qw(T x) {
	if (x < 0) {
		putchar('-');
	}
	if (x >= 10) {
		qw(x / 10);
	}
	putchar(x % 10 + '0');
}
const int N = 8010;
int n, m;
int ans;
int siz[N], w[N];
vector<int> G[N];
int H, d[N];

int dfs(int x, int fa) {
	d[x] = d[fa] + 1;
	H = max(d[x], H);
	siz[x] = 0;
	for (int i = 0; i < G[x].size(); i ++) {
		int y = G[x][i];
		dfs(y, x);
		siz[x] += siz[y];
	}
	w[x] = siz[x];
}

int main () {
	
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	
	ios::sync_with_stdio(false);
	cin.tie(0);
	
	int T;
	cin >> T;
	while (T --) {
		cin >> n >> m;
		for (int i = 2; i <= n; i ++) {
			int x;
			cin >> x;
			G[x].push_back(i);
		}
		
		H = 0;
		d[0] = -1;
		dfs(1, 0);
		int ans = 0;
		for (int i = 1; i <= n; i ++) {
			ans += w[i];
			if (d[i] == H - 1) {
				ans ++;
			}
		}
		cout << ans << "\n";
	}
	
	return 0;
}
