#include <bits/stdc++.h>
using namespace std;
typedef long long LL;
const int N = 1e5 + 10;
const int P = 998244353;
int n, m;
LL a[N], b[N];
vector <int> v[3];


LL calc () {
	v[1].clear (), v[2].clear ();
	for (int i = 1; i <= n; ++i) v[b[i]].push_back (a[i]);
	sort (v[1].begin (), v[1].end ());
	reverse (v[1].begin (), v[1].end ());
	
	sort (v[2].begin (), v[2].end ());
	reverse (v[2].begin (), v[2].end ());
	
	int i = 0, j = 0;
	LL ans = 0, M = m;
	while (M && (i < (int)v[1].size () || j < (int)v[2].size ())) {
		if (M == 1) {
			if (i < (int)v[1].size ()) ans += v[1][i], ++i;
			break;
		}
		if (i == (int)v[1].size ()) M -= 2, ans += v[2][j], ++j;
		else if (j == (int)v[2].size ()) M--, ans += v[1][i], ++i;
		else {
			if (v[1][i] > v[2][j]) M--, ans += v[1][i], ++i;
			else if ((int)v[1].size () - i >= 2) {
				if (v[1][i] + v[1][i + 1] < v[2][j]) ans += v[2][j], M -= 2, ++j;
				else M--, ans += v[1][i], ++i;
			}
			else M -= 2, ans += v[2][j], ++j;
		}
	}
	return ans;
}
struct Node {
	LL a, b, id;
} no[N];
bool cmp (Node x, Node y) {
	return (x.a * y.b > x.b * y.a) || (x.a * y.b == x.b * y.a && x.a > y.a);
}
LL calc2 () {
	for (int i = 1; i <= n; ++i) no[i] = {a[i], b[i], i};
	sort (no +1, no + n + 1, cmp);
	LL M = m, res = 0;
	for (int i = 1; i <= n; ++i) {
		if (M >= no[i].b) M -= no[i].b, res += no[i].a;
	}
	return res;
}
int sum;
void Dfs (int x) {
	if (x > n) {
		LL ss = 0;
		for (int i = 1; i <= n; ++i) ss += b[i];
		if (m >= ss) {
			sum++;
		}
		else if (calc () == calc2 ()) {
			sum++;
		}
		return ;
	}
	b[x] = 1; Dfs (x + 1);
	b[x] = 2; Dfs (x + 1);
}
void solve () {
	cin >> n >> m;
	for (int i = 1; i <= n; ++i) {
		cin >> a[i];
	}
	sort (a + 1, a + n + 1);
	reverse (a + 1, a + n + 1);
	sum = 0;
	Dfs (1);
	cout << sum << '\n';
}
int Pow (int a, int b) {
	int res = 1;
	for (; b; b >>= 1) {
		if (b & 1) res = 1ll * res * a % P;
		a = 1ll * a * a % P; 
	}
	return res;
}
inline void Add (LL &a, int b) {
	a = (a + b) % P;
}
void solve2 () {
	cin >> n >> m;
	for (int i = 1; i <= n; ++i) cin >> a[i];
	if (n == 1) {
		cout << 2 << '\n';
		return ;
	}
	sort (a + 1, a + n + 1);
	reverse (a + 1, a + n + 1);
	LL ans = 0;
	for (int i = 2; i <= n; ++i)
		if (a[i] * 2 <= a[1]) {
			Add (ans, Pow (2, n - i));
		}
	Add (ans, 1);
	Add (ans, Pow (2, n - 1));
	for (int i = 2; i < n; ++i)
		for (int j = i + 1; j <= n; ++j) {
			if (a[i] == a[j] && a[i] + a[j] == a[1]) continue;
			if (a[i] + a[j] >= a[1]) {
				Add (ans, Pow (2, n - j));
			}
		}
	cout << ans << '\n';
}
int main () {
	freopen ("sale.in", "r", stdin);
	freopen ("sale.out", "w", stdout);
	ios::sync_with_stdio (false);
	cin.tie (0); cout.tie (0);
	
	int C, T;
	cin >> C >> T;
	if (C <= 5) {
		while (T--) solve ();
		return 0;
	}
	while (T--) solve2 ();
	return 0;
}
