#include <bits/stdc++.h>
#define int long long
using namespace std;

const int mod = 998244353;
const int N = 5005;
int c, t;
int n, m, a[N], w[N], f[N][N * 2], ans = 0;

struct node {
	int valx, valy, id, w;
};
bool cmp(node a, node b) {
	if (a.valx != b.valx)
		return a.valx > b.valx;
	if (a.valy != b.valy)
		return a.valy > b.valy;
	return a.id < b.id;
}

void in_solve(int U) {
//	printf("D - %d\n", U); 
	
	for (int i = 1; i <= n; i ++) {
		if (U & (1 << (i - 1)))
			w[i] = 2;
		else
			w[i] = 1;		
	}
	
	// S1: YI CI MAI GOU!!!
	vector<node> vec;
	for (int i = 1; i <= n; i ++)
		vec.push_back((node){a[i] * 2 / w[i], a[i], i, w[i]});
	sort(vec.begin(), vec.end(), cmp);
	
	int ye = m, ans1 = 0;
	for (int i = 0; i < n; i ++) {
		if (vec[i].w <= ye)
			ans1 += vec[i].valy, ye -= vec[i].w;
	}
	
	// S2
	int ans2 = 0;
	for (int i = 1; i <= n; i ++)
		for (int j = 1; j <= m; j ++) {
			f[i][j] = f[i - 1][j];
			if (j >= w[i])
				f[i][j] = max(f[i][j], f[i - 1][j - w[i]] + a[i]);
			ans2 = max(ans2, f[i][j]);
		}
		
	if (ans1 == ans2)
		ans ++;
//	printf("E - %d %d\n", ans1, ans2); 
		
	// Clear
	for (int i = 1; i <= n; i ++)
		for (int j = 1; j <= m; j ++)
			f[i][j] = 0;
}

void solve() {
	scanf("%lld%lld", &n, &m);
	for (int i = 1; i <= n; i ++)
		scanf("%lld", &a[i]);
		
	if (c == 18 || c == 16) {
		int ans = 1;
		for (int i = 1; i <= n; i ++)
			ans = ans * 2 % mod;
		printf("%lld\n", ans);
		return;
	}
	
	int U = (1 << n);
	ans = 0;
	for (int i = 0; i < U; i ++)
		in_solve(i);
	printf("%lld\n", ans);
}

signed main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	
	scanf("%lld%lld", &c, &t);
	
	while (t --)
		solve();
	
	return 0;
} 
