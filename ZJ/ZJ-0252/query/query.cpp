#include <bits/stdc++.h>
using namespace std;
#define RPPLUS
typedef unsigned long long ull;
#define int long long
const int N = 5e4 + 10;
int n, a[N], q, s[N];
inline void wr(__int128 x) {
	if(x > 9) wr(x / 10);
	int prt = x % 10;
	cout << prt;
}
signed main() {
	#ifdef RPPLUS
		freopen("query.in", "r", stdin);
		freopen("query.out", "w", stdout);
		cin.tie(0), cout.tie(0);
		ios::sync_with_stdio(0);
	#endif
	cin >> n;
	for(int i = 1; i <= n; ++i) {
		cin >> a[i];
		s[i] = s[i - 1] + a[i];
	}
	cin >> q;
	for(int L, R; q--; ) {
		cin >> L >> R;
		__int128 prt = 0;
		for(int i = 1; i <= n; ++i) {
			int maxx = -1e18;
			for(int k = L; k <= R; ++k)
				for(int pl = max(0ll, i - k); pl < i; ++pl)
					maxx = max(maxx, s[pl + k] - s[pl]);
			ull ans = maxx * i;
			prt ^= ans;	
		}
		wr(prt);
		cout << '\n';
	}
	return 0;
}
