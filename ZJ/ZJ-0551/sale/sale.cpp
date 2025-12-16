#include <bits/stdc++.h>
#define debug cerr << "\n--------------debug---------------\n";
using namespace std;
typedef long long LL;
typedef unsigned long long ULL;
typedef pair <LL, LL> PLL;
#define umap unordered_map

const LL MOD = 998244353;
inline LL qpow(LL a, LL e) {
	a %= MOD;
	LL res = 1;
	while (e) {
		if (e & 1)
			res *= a, res %= MOD;
		a *= a, a %= MOD;
		e >>= 1;
	}
	return res;
}

int main() {
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	int c, T; cin >> c >> T;
	while (T--) {
		LL N, M; cin >> N >> M;
		vector <LL> a(N);
		for (int i = 0; i < N; ++i) {
			cin >> a[i];
		}
		cout << qpow(2ll, N) << '\n';
	}
	return 0;
}

/*
in:
0 1
3 2
1 3 5

out:
6
*/
