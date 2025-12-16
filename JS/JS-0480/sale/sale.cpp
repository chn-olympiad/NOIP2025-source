#include <bits/stdc++.h>
using namespace std;
const int MOD = 998244353;
const int N = 5010;

struct nod{
	int id, b;
} g[N];

int c, t, n, m, a[N], w[N], ans = 0;

bool cmp(nod p, nod q){
	return p.b > q.b || (p.b == q.b && a[p.id] > a[q.id]) || (p.b == q.b && a[p.id] == a[q.id] && p.id < q.id);
}

int work1(){
	int s = m, sum = 0;
	stable_sort(g + 1, g + n + 1, cmp);
	for (int i = 1; i <= n; ++i)
		if (s >= w[g[i].id]){
			s -= w[g[i].id];
			sum += a[g[i].id];
		}
	return sum;
}

int work2(){
	int dp[N][2*N], sum = 0;
	memset(dp, 0, sizeof(dp));
	for (int i = 1; i <= n; ++i){
		dp[i][0] = 0;
		dp[i][w[i]] = a[i];
	}
	for (int i = 1; i <= n; ++i)
	for (int j = m; j >= 0; --j)
		if (j - w[i] >= 0)
			dp[i][j] = max(dp[i][w[i]], dp[i - 1][j - w[i]] + a[i]);
	for (int i = 1; i <= n; ++i)
		sum = max(sum, dp[i][m]);
	return sum;
}

void solve(){
	for (int i = 0; i < (1 << n); ++i){
		int t = i;
		for (int j = 1; j <= n; ++j){
			w[n - j + 1] = t % 2 + 1;
			t /= 2;
		}
		for (int j = 1; j <= n; ++j)
			g[j].b /= w[j];
		if (work1() == work2()) ans = (ans + 1) % MOD;
	}
}

int main(){
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	cin >> c >> t;
	while (t--){
		cin >> n >> m;
		for (int i = 1; i <= n; ++i){
			cin >> a[i];
			g[i].b = a[i] * 2;
			g[i].id = i;
		}
		solve();
		cout << ans << endl;
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
