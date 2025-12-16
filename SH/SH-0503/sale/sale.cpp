#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N = 5e4 + 10, MOD = 998244353;
int n, m, a [N];
struct st {double v; ll k1, k2;};
bool cmp (st a, st b) {
	if (a.v != b.v) return (a.v >= b.v);
	else return (a.k1 >= b.k1);
}
ll qpow (ll p, ll q) {
	if (q == 0) return 1;
	ll tmp = qpow (p, q / 2) % MOD;
	if (q % 2 == 0) return tmp * tmp % MOD;
	else return tmp * tmp * p % MOD;
}
ll cnt = 0, DFS [N];
bool check () {
	vector <st> tmp;
	for (int i = 1; i <= n; i ++) 
		tmp.push_back ({a [i] / DFS [i] * 1.0, a [i], DFS [i]});
	sort (tmp.begin (), tmp.end (), cmp);
	ll m1 = m, ans = 0;
	for (int i = 0; i < tmp.size (); i ++)
		if (m1 >= tmp [i].k2) m1 -= tmp [i].k2, ans += tmp [i].k1;
	ll f [N]; memset (f, 0, sizeof (f));
	for (int i = 1; i <= n; i ++) {
		for (int j = m; j >= DFS [i]; j --)
			f [j] = max (f [j], f [j - DFS [i]] + a [i]);
	}
//	cout << f [m] << " " << ans << " ";
	if (f [m] != ans) return false; 
	return true;
	
}
void dfs (ll k) {
	if (k == n + 1) {
		if (check ()) {
			cnt ++;
		}
//					for (int i = 1; i <= n; i ++)
//				cout << DFS [i];
//			cout << endl;
		return;
	}
	DFS [k] = 1;
	dfs (k + 1);
	DFS [k] = 2;
	dfs (k + 1);
}
int main () {
	freopen ("sale.in", "r", stdin);
	freopen ("sale.out", "w", stdout);
	int c, T; cin >> c >> T;
	while (T --) {
		memset (DFS, 0, sizeof (DFS));
		memset (a, 0, sizeof (a));
		scanf ("%d %d", &n, &m);
		for (int i = 1; i <= n; i ++)
			scanf ("%lld", a + i);
		bool flag = true;
		for (int i = 2; i <= n; i ++)
			if (a [i] != a [i - 1]) 
				flag = false;
		if (flag) {
			printf ("%lld\n", qpow (2, n));
			continue;
		}
		cnt = 0;
		dfs (1);
		cout << cnt % MOD << endl;
	}
}
