#include <bits/stdc++.h>
using namespace std;
typedef long long LL;
const int N = 3010, M = 5e4 + 10;
int n, a[M], Q, L[N], R[N], lmin = 1e9, rmax = 0;
LL f[N][N], s[M];
LL calc (int id, int len) {
	return s[id + len - 1] - s[id - 1];
}
typedef unsigned long long ull;

namespace Sol2 {
	LL p[M][34];
	void mian () {
		for (int len = lmin; len <= rmax; ++len) {
			deque <int> q;
			for (int i = 1; i <= n; ++i) {
				if (i + len - 1 > n) {
					while (!q.empty () && q.front () <= i - len) q.pop_front ();
					p[i][len] = calc (q.front (), len);
				}
				else {
					LL t = calc (i, len);
					while (!q.empty () && q.front () <= i - len) q.pop_front ();
					while (!q.empty () && calc (q.back (), len) < t) q.pop_back ();
					q.push_back (i);
					p[i][len] = calc (q.front (), len);
				}
			}
		}
		
		LL res;
		for (int k = 1; k <= Q; ++k) {
			ull ans = 0;
			for (int i = 1; i <= n; ++i) {
				res = -1e18;
				for (int j = L[k]; j <= R[k]; ++j)
					res = max (res, p[i][j]);
				ans ^= (ull)(1ll * i * (ull)res);
			}
			cout << ans << '\n';
		}
	}
}

namespace Sol3 {
	void mian () {
		LL res;
		for (int k = 1; k <= Q; ++k) {
			ull ans = 0;
			int len = R[k]; deque <int> q;
			for (int i = 1; i <= n; ++i) {
				res = 0;
				if (i + len - 1 > n) {
					while (!q.empty () && q.front () <= i - len) q.pop_front ();
					res = calc (q.front (), len);
				}
				else {
					LL t = calc (i, len);
					while (!q.empty () && q.front () <= i - len) q.pop_front ();
					while (!q.empty () && calc (q.back (), len) < t) q.pop_back ();
					q.push_back (i);
					res = calc (q.front (), len);
				}
				ans ^= (ull)(1ll * i * (ull)res);
			}
			cout << ans << '\n';
		}
	}
}

int main () {
	freopen ("query.in", "r", stdin);
	freopen ("query.out", "w", stdout);
	ios::sync_with_stdio (false);
	cin.tie (0); cout.tie (0);
	
	cin >> n;
	for (int i = 1; i <= n; ++i) cin >> a[i], s[i] = s[i - 1] + a[i];
	cin >> Q;
	bool flag = 1;
	for (int i = 1; i <= Q; ++i) {
		cin >> L[i] >> R[i];
		if (L[i] != R[i]) flag = 0; 
		lmin = min (L[i], lmin);
		rmax = max (R[i], rmax);	
	}
	if (flag) {
		Sol3::mian ();
		return 0;
	}
	if (rmax <= 32) {
		Sol2::mian ();
		return 0;
	}
	
	for (int len = lmin; len <= rmax; ++len) {
		deque <int> q;
		for (int i = 1; i <= n; ++i) {
			if (i + len - 1 > n) {
				while (!q.empty () && q.front () <= i - len) q.pop_front ();
				f[i][len] = calc (q.front (), len);
			}
			else {
				LL t = calc (i, len);
				while (!q.empty () && q.front () <= i - len) q.pop_front ();
				while (!q.empty () && calc (q.back (), len) < t) q.pop_back ();
				q.push_back (i);
				f[i][len] = calc (q.front (), len);
			}
			
		}
	}
	
	LL res;
	for (int k = 1; k <= Q; ++k) {
		ull ans = 0;
		for (int i = 1; i <= n; ++i) {
			res = -1e18;
			for (int j = L[k]; j <= R[k]; ++j)
				res = max (res, f[i][j]);
			ans ^= (ull)(1ll * i * (ull)res);
		}
		cout << ans << '\n';
	}
	return 0;
}
