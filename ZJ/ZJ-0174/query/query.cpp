#include <bits/stdc++.h>

#define int long long

using namespace std;

typedef unsigned long long ull;

const int N = 3e3 + 10, INF = 0x3f3f3f3f3f3f3f3f;

int n, q, a[N], s[N];
struct node {
	int mx = -INF, mn = INF;
} st[N][21];

void init() {
	for (int i = 1; i <= n; ++i)
		st[i][0] = (node){s[i], s[i]};
	int num = log2(n);
	for (int j = 1; j <= num; ++j) {
		for (int i = 1; i + (1LL << j) - 1 <= n; ++i) {
			st[i][j].mx = max(st[i][j - 1].mx, st[i + (1LL << j - 1)][j - 1].mx);
			st[i][j].mn = min(st[i][j - 1].mn, st[i + (1LL << j - 1)][j - 1].mn);
		}
	}
}

int get_mx(int l, int r) {
	int num = log2(r - l + 1);
	return max(st[l][num].mx, st[r - (1LL << num) + 1][num].mx);
}

int get_mn(int l, int r) {
	int num = log2(r - l + 1);
	return min(st[l][num].mn, st[r - (1LL << num) + 1][num].mn);
}

signed main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	cin >> n;
	for (int i = 1; i <= n; ++i) {
		cin >> a[i]; 
		s[i] = s[i - 1] + a[i];
	}
	init();
	cin >> q;
	while(q--) {
		int x, y;
		ull ans = 0;
		cin >> x >> y;
		for (int i = 1; i <= n; ++i) {
			int tmp = -INF;
			for (int l = max(1LL, i - y + 1); l <= i; ++l) {
				int mn = INF;
				if(l == 1) mn = min(0LL, get_mn(1LL, i - 1));
				else mn = min(mn, get_mn(l - 1, i - 1));
				int mx = -INF;
				mx = max(mx, get_mx(max(i, x + l - 1), min(y + l - 1, n)));
				tmp = max(tmp, mx - mn);
			}
			ans = ans ^ (ull)(i * tmp);
		}
		cout << ans << '\n';
	}
	return 0;
}

