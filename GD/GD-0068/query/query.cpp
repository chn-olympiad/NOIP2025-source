#include <bits/stdc++.h>
#define int long long
#define ull unsigned long long
using namespace std;
const int N = 5e4 + 5, inf = 2e18;
int n, m, l, r, s[N], val[N], maxn[N];
ull ans;
int sum(int l, int r) {
	if (l < 1 or r > n or l > r) return -inf;
	return s[r] - s[l - 1];
} 
deque<int> q;
signed main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0); 
	cin >> n;
	for (int i = 1; i <= n; i++) cin >> s[i], s[i] += s[i - 1];
	cin >> m;
	while (m--) {
		cin >> l >> r;
		for (int i = 1; i <= n; i++) maxn[i] = -inf;
		for (int len = l; len <= r; len++) {
			for (int i = 1; i <= n; i++) val[i] = sum(i, i + len - 1);
			q.clear();
			for (int i = 1; i <= n; i++) {
				while (!q.empty() and val[i] > val[q.back()]) q.pop_back();
				if (!q.empty() and i - q.front() + 1 > len) q.pop_front();
				q.push_back(i);
				maxn[i] = max(maxn[i], val[q.front()]);
			}
		}
		ans = 0;
		for (int i = 1; i <= n; i++) {
			if (maxn[i] != -inf) ans ^= i * maxn[i];
		}
		cout << ans << '\n';
	}
} 
