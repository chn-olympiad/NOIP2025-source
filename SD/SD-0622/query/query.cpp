#include <bits/stdc++.h>

using namespace std;

#define int long long

typedef unsigned long long ull;

const int N = 5e4 + 10;

int n, q, a[N];
int L[N], R[N], s[N];
int sum[N], b[N], id[N], m;
vector<int> res[N];
vector<int> st[N][16];
int l2[N];

int query(int i, int l, int r) {
	int k = l2[r - l + 1];
	return max(st[i][k][l], st[i][k][r - (1 << k) + 1]);
}

signed main() {
	for (int i = 1; i < N; ++ i ) l2[i] = log2(i);
	
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	cin >> n;
	for (int i = 1; i <= n; ++ i ) cin >> a[i], sum[i] = sum[i - 1] + a[i];
	cin >> q;
	bool flg = true;
	for (int i = 1; i <= q; ++ i ) {
		cin >> L[i] >> R[i];
		s[L[i]] ++, s[R[i] + 1] -- ;
		flg &= L[i] == R[i];
	}
	
	if (flg) {
		for (int _ = 1; _ <= q; ++ _ ) {
			int l = L[_], r = R[_];
			ull ans = 0;
			
			int len = l;
			
			for (int i = 1; i + len - 1 <= n; ++ i ) b[i] = sum[i + len - 1] - sum[i - 1];
			deque<int> q;
			for (int i = 1; i <= n; ++ i ) {
				while (q.size() && q.front() < i - len + 1) q.pop_front();
				if (i + len - 1 <= n) {
					while (q.size() && b[q.back()] < b[i]) q.pop_back();
					q.push_back(i);
				}
				ans ^= i * b[q.front()];
			}
			
			cout << ans << '\n';
		}
		return 0;
	}
	
	for (int i = 1; i <= n; ++ i ) s[i] += s[i - 1];
	for (int len = 1; len <= n; ++ len )
		if (s[len]) {
			for (int i = 1; i + len - 1 <= n; ++ i ) b[i] = sum[i + len - 1] - sum[i - 1];
			deque<int> q;
			for (int i = 1; i <= n; ++ i ) {
				while (q.size() && q.front() < i - len + 1) q.pop_front();
				if (i + len - 1 <= n) {
					while (q.size() && b[q.back()] < b[i]) q.pop_back();
					q.push_back(i);
				}
				res[i].push_back(b[q.front()]);
//				cout << i << ' ' << len << " : " << b[q.front()] << '\n';
				st[i][0].push_back(b[q.front()]);
			}
			id[len] = m ++ ;
		}
	
	if (n > 3000 && q <= 512)
		for (int i = 1; i <= n; ++ i ) {
			for (int j = 1; j < 16; ++ j ) {
				st[i][j].resize(m);
				for (int k = 0; k + (1 << j - 1) < m; ++ k )
					st[i][j][k] = max(st[i][j - 1][k], st[i][j - 1][k + (1 << j - 1)]);
			}
		}
	
	for (int _ = 1; _ <= q; ++ _ ) {
		int l = L[_], r = R[_];
		l = id[l], r = id[r];
		ull ans = 0;
		if (n <= 3000 && q <= 50 || l == r) {
			for (int i = 1; i <= n; ++ i ) {
				int mx = -1e18;
				for (int j = l; j <= r; ++ j ) {
					mx = max(mx, res[i][j]);
				}
				ans ^= 1ull * i * mx;
			}
		} else {
			for (int i = 1; i <= n; ++ i ) {
				ans ^= 1ull * i * query(i, l, r);
			}
		}
		cout << ans << '\n';
	}
	
	return 0;
}
