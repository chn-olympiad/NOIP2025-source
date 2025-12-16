// sale

#include <bits/stdc++.h>
using namespace std;
#define int long long

const int N = 1e4 + 10, LIM = 2e6 + 10, MOD = 998244353;
struct T {
	int a, w;
	
	friend bool operator < (const T &x, const T &y) {
		int X = x.a * 2 / x.w, Y = y.a * 2 / y.w;
		if (X != Y) return X > Y;
		return x.a > y.a;
	}
}gB[N];
int gA[N], gFac[LIM], gInv[LIM], gInfac[LIM], g2[LIM];

inline int C(int x, int y) {
	if (x < y || y < 0) return 0;
	return gFac[x] * gInfac[y] % MOD * gInfac[x - y] % MOD;
}

signed main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	
	ios::sync_with_stdio(false);
	
	gFac[0] = gInv[1] = gInfac[0] = g2[0] = 1;
	for (int i = 2; i < LIM; i++) gInv[i] = (MOD - MOD / i) * gInv[MOD % i] % MOD;
	for (int i = 1; i < LIM; i++) 
		gFac[i] = (gFac[i - 1] * i) % MOD, gInfac[i] = (gInfac[i - 1] * gInv[i]) % MOD, g2[i] = (g2[i - 1] * 2) % MOD;
	
	int testlib, t;
	cin >> testlib >> t;
	
	for (int TT = 1; TT <= t; TT++) {
		int n, m;
		cin >> n >> m;
		
		for (int i = 1; i <= n; i++)
			cin >> gA[i];
		
		sort(gA + 1, gA + n + 1, greater<int>());
		
		int cnt = 0; bool eq = true; int mn = 1e18;
		for (int i = 1; i <= n; i++) {
			if (gA[i] == gA[1]) cnt++;
			else eq = false;
			mn = min(mn, gA[i]);
		}
		
		if (n <= 10) {
			int mxn = (1LL << n), res = 0;
			for (int bit = 0; bit < mxn; bit++) {
				multiset<int> se[3];
				for (int i = 1; i <= n; i++) {
					gB[i] = (T){gA[i], ((bit >> i - 1) & 1) + 1};
					se[((bit >> i - 1) & 1) + 1].insert(gA[i]);
				}
				
				if (((m & 1) && (bit == mxn - 1)) || m == 1) continue;
				
				sort(gB + 1, gB + n + 1);
				
				int ans = 0, cost = m, lst = 0;
				for (int i = 1; i <= n; i++) {
					if (cost >= gB[i].w) {
						cost -= gB[i].w, ans += gB[i].a; se[gB[i].w].erase(se[gB[i].w].find(gB[i].a));
						if (gB[i].w == 1) lst = gB[i].a;
					}
					else if (cost == 1 && gB[i].w == 2) {
						int num = (se[1].empty() ? 0 : *prev(se[1].end()));
						if (gB[i].a > num + lst && lst) {
							res++;
							break;
						}
					}
				}
			} cout << (1LL << n) - res << endl;
		} else cout << g2[n] << endl;
	}
	
	return 0;
}
