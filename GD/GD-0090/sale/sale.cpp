#include <bits/stdc++.h>
using namespace std;
#define int long long
const int maxn = 10005, N = 10000, mod = 998244353;
int jc[maxn], revjc[maxn], pw[maxn];
void prepare() {
	jc[0] = jc[1] = revjc[0] = revjc[1] = 1;
	for (int i = 1; i <= N; i++)
		jc[i] = jc[i - 1] * i % mod;
	for (int i = 2; i <= N; i++)
		revjc[i] = (mod - mod / i) * revjc[mod % i] % mod;
	for (int i = 2; i <= N; i++)
		revjc[i] = revjc[i - 1] * revjc[i] % mod;
	pw[0] = 1;
	for (int i = 1; i <= N; i++)
		pw[i] = pw[i - 1] * 2 % mod;
}
int C(int m, int n) {
	if(m < 0 || n < 0 || m < n)
		return 0;
	return jc[m] * revjc[n] % mod * revjc[m - n] % mod;
}
int m, a[maxn], n;
struct node {
	int val, p, id;
	friend bool operator<(node x, node y) {
		return (x.val != y.val ? x.val > y.val : (x.id != y.id ? x.id > y.id : x.p < y.p));
	}
} x[maxn];
int tot, lp, rp;
void clr() {
	lp = rp = 1;
}
int query(int l, int r) {
	while(lp <= n && a[lp] >= l)
		lp++;
	while(rp <= n && a[rp] > r)
		rp++;
//	cout << lp << " " << rp << " " << l << " " << r << " " << a[rp] << endl;
	return lp - rp;
}
int col[maxn], val[maxn], p[maxn][2];
void solve() {
	tot = 0;
	cin >> n >> m;
	for (int i = 1; i <= n; i++) 
		cin >> a[i], a[i] = a[i] * 2;
	sort(a + 1, a + n + 1); reverse(a + 1, a + n + 1);
//	cout << a[1] << endl;
	for (int i = 1; i <= n; i++) {
		x[++tot] = node{a[i], i, 1},
		x[++tot] = node{a[i] / 2, i, 2};
	}
	sort(x + 1, x + tot + 1);
//	for (int i = 1; i <= n; i++)
//		cout << a[i] << " ";
//	cout << endl;
//	for (int i = 1; i <= tot; i++)
//		cout << x[i].val << " " << x[i].p << " " << x[i].id << endl;
	int ans = 1;
	for (int i = 1; i <= n; i++)
		ans = ans * 2 % mod, col[i] = 0;
//	cout << a[3] << endl;
	for (int i = 1; i <= tot; i++)
		p[x[i].p][x[i].id - 1] = i;
	int val[3] = {n, 0, 0}, ct = 0;
	for (int lx = 1; lx <= tot; lx++) {
		val[col[x[lx].p]]--;
		ct += (x[lx].id == 1 ? 1 : - 1);
		col[x[lx].p]++;
		val[col[x[lx].p]]++;
		if(x[lx].id != 1)
			continue;
		clr();
		int cnt[2] = {0, 0};
		clr();
		int nw = val[2];
		int r = ct - 1;
	//	cout << r << endl;
		for (int rx = lx; rx <= tot; rx++) {
			r -= x[rx].id == 2;
			if(x[rx].id != 2)
				continue;
			if(x[rx].val * 2 <= x[lx].val)
				break;
			int s = query(0, 2 * x[rx].val - x[lx].val - 1);
			ans = (ans - (pw[s]) * C(nw + r, m - 2 - nw) % mod + mod) % mod;
		//	cout << lx << " " << rx << " " << ans << " " << m - 2 - nw << " debug" << nw << " " << nw + r << endl;
			nw++;
		}
	}
	cout << ans << endl;
}
signed main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	int T; cin >> T >> T;
	prepare();
	while(T--)
		solve();
	return 0;
}
/*
0 1
5 5
400 300 200 200 201
0 1
3 3
1 1 2
*/
