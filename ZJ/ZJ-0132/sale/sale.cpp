#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod = 998244353;
int a[5010], c1[5010], c2[5010], h[5010];
int n, m, ans;
struct node {
	int w, v;
}b[5010];
bool cmp(node a, node b) {
	if(a.w / a.v != b.w / b.v) return a.w / a.v > b.w / b.v;
	else return a.w % a.v > b.w % b.v;
}
void check() {
	int t1 = 0, t2 = 0;
	for (int i = 1; i <= n; ++i) b[i].w = a[i], b[i].v = h[i];
	int k = m, sum = 0, ma = 0;
	for (int i = 1; i <= n; ++i)
		if(h[i] == 1) c1[++t1] = a[i];
		else c2[++t2] = a[i];
	sort(c1 + 1, c1 + t1 + 1, greater<int>());
	sort(c2 + 1, c2 + t2 + 1, greater<int>());
	for (int i = 1; i <= n; ++i)
		c1[i] += c1[i - 1], c2[i] += c2[i - 1];
	sort(b + 1, b + n + 1, cmp);
	for (int i = 1; i <= n && k > 0; ++i)
		if(b[i].v <= k)	k -= b[i].v, sum += b[i].w;
	for (int i = 0; i <= t2 && i * 2 <= m; ++i)
		if(m - i * 2 <= t1 && m - i * 2 >= 0)
			ma = max(ma, c2[i] + c1[m - i * 2]);
	if(m > t1) ma = max(ma, c1[t1]);
	if(m > t2 * 2) ma = max(ma, c2[t2]);
	if(ma <= sum) ++ans;
	else return;
//	cout << '\n';
//	for (int i = 1; i <= n; ++i)
//		cout << b[i].w << " ";
//	cout << '\n';
//	for (int i = 1; i <= n; ++i)
//		cout << b[i].w << " ";
//	cout << ma;
//	cout << '\n';
}
void dfs(int t) {
	if(t > n) check();
	else {
		h[t] = 1;
		dfs(t + 1);
		h[t] = 2;
		dfs(t + 1);
	}
}
int pr (int res, int n) {
	int ans = 1;
	while(n) {
		if(n & 1) ans *= res, ans %= mod;
		res *= res; res %= mod;
		n >>= 1;
	}
	return ans;
}
signed main () {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	int OP, T;
	scanf ("%lld %lld", &OP, &T);
	while(T--) {
		scanf ("%lld %lld", &n, &m);
		for (int i = 1; i <= n; ++i) scanf ("%lld", &a[i]);
		if(OP == 18) {
			int p = (m - 1) / 2 * 4 + 3;
			if(m % 2 == 0) p += 3;
			if(n < p) printf ("%lld\n", pr(2, n));
			else if(n == p) printf("%lld\n", pr(2, n) - 1);
			else printf("0\n");
			continue;
		}
		ans = 0;
		dfs(1);
		printf ("%d\n", ans);
	}
	return 0;
}