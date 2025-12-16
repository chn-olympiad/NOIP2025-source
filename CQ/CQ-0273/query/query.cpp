#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N = 5e4 + 5; 
const int M = 1030;
const int inf = 1e10;
int n, qq, a[N], f[N], mx[N], s[N], st[3005][12][3005], lg[N], ans[N];
struct T {
	int l, r;
} que[M];
deque<int> q;
signed main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	for (int i = 2; i < N; i++) lg[i] = lg[i >> 1] + 1;
	cin >> n;
	for (int i = 1; i <= n; i++) {
		cin >> a[i];
		s[i] = s[i - 1] + a[i];
	}
	for (int i = 1; i <= n; i++) {
		for (int j = 1; j <= n; j++) {
			f[j] = -inf;
			if (j + i - 1 <= n) {
				f[j] = s[j + i - 1] - s[j - 1];
			}
		}
		for (int j = 1; j <= n; j++) {
			while (q.size() && q.front() <= j - i) {
				q.pop_front();
			}
			while (q.size() && f[q.back()] < f[j]) {
				q.pop_back();
			}
			q.push_back(j);
			st[i][0][j] = f[q.front()];
		}
	}
	for (int i = 1; (1 << i) <= n; i++) {
		for (int j = 1; j + (1 << i) - 1 <= n; j++) {
			for (int k = 1; k <= n; k++) {
				st[j][i][k] = max(st[j][i - 1][k], st[j + (1 << (i - 1))][i - 1][k]);
			}
		}
	}
	cin >> qq;
	for (int i = 1; i <= qq; i++) {
		cin >> que[i].l >> que[i].r; 
		int l = que[i].l, r = que[i].r;
		int k = lg[r - l + 1];
		unsigned int ans = 0;
		for (int j = 1; j <= n; j++) {
			unsigned int t = max(st[l][k][j], st[r - (1 << k) + 1][k][j]);
			ans ^= (t * j);
		}
		cout << ans << "\n"; 
	}
	return 0;
}

