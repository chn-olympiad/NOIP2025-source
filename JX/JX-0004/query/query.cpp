#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N = 5e4 + 5;

int a[N], sum[N];
int st[16][N];

void solve() {
	int n; cin >> n;
	for(int i = 1; i <= n; i++)
		cin >> a[i];
	for(int i = 1; i <= n; i++)
		sum[i] = sum[i - 1] + a[i];
	for(int i = 1; i <= n; i++) st[0][i] = sum[i];
	for(int i = 1; (1 << i) <= n; i++)
		for(int j = 1; j + (1 << i) - 1 <= n; j++)
			st[i][j] = max(st[i - 1][j], st[i - 1][j + (1 << i - 1)]);
	auto calc = [&](int l, int r) {
		int ll = __lg(r - l + 1);
		return max(st[ll][l], st[ll][r - (1 << ll) + 1]);
	};
	int q; cin >> q;
	if(n <= 3000 && q <= 50) {
		for(int i = 1; i <= q; i++) {
			int L, R; cin >> L >> R;
			unsigned long long ans = 0;
			for(int i = 1; i <= n; i++) {
				int maxn = -0x3f3f3f3f3f3f3f3f;
				for(int j = max(0ll, i - R); j < i; j++) {
					int minr = j + L, maxr = j + R;
					if(minr > n) break;
					minr = max(minr, i);
					maxr = min(n, maxr);
					maxn = max(maxn, calc(minr, maxr) - sum[j]);
				}
				ans ^= (unsigned long long)(i * maxn);
			} 
			cout << ans << '\n';
		} return;
	}
	vector<pair<int, int> > qry;
	bool flag = 1;
	for(int i = 1; i <= q; i++) {
		int L, R; cin >> L >> R;
		qry.push_back({L, R}); flag &= (L == R);
	}
	if(flag) {
		for(auto [L, R] : qry) {
			deque<pair<int, int> > dq;
			unsigned long long ans = 0;
			for(int i = 1; i <= n; i++) {
				while(!dq.empty() && dq.front().first + L - 1 < i) dq.pop_front();
				if(i + L - 1 <= n) { 
					while(!dq.empty() && dq.back().second <= (sum[i + L - 1] - sum[i - 1])) dq.pop_back();
					dq.push_back({i, sum[i + L - 1] - sum[i - 1]});
				}
				ans ^= (unsigned long long)i * dq.front().second;
			}
			cout << ans << '\n';
		}
	}

}

signed main() {
	ios::sync_with_stdio(false);
	ios_base::sync_with_stdio(false);
	cin.tie(0), cout.tie(0);
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	int t = 1;
	// cin >> t;
	while(t--) {
		solve();
	}
	return 0;
}