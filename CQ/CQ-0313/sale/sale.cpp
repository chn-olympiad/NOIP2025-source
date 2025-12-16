#include <stdio.h>
#include <stdlib.h>
#define ll long long
const int mod = 998244353;
int c, t, n, m, ans, b[5005], tmp, flag;
ll dp[10010], sum;
struct node {
	int val, sum;
	double pri;
} a[5005];
ll max(ll a, ll b) { return a > b ? a : b; }
int ksm(int a, int b) {
	int ans = 1;
	while (b) {
		if (b & 1) ans = 1ll * ans * a % mod;
		b >>= 1;
		a = 1ll * a * a % mod;
	}
	return ans;
}
int cmp(const void* a, const void* b) {
	if (((struct node*)b) -> pri == ((struct node*)a) -> pri) return ((struct node*)b) -> sum - ((struct node*)a) -> sum;
	return ((struct node*)b) -> pri - ((struct node*)a) -> pri;
}
int main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	scanf("%d %d", &c, &t);
	while (t--) {
		scanf("%d %d", &n, &m), ans = 0, flag = 1;
		for (int i = 1; i <= n; i++) scanf("%d", b + i);
		for (int i = 2; i <= n; i++) flag &= (b[i] == b[i - 1]);
		if (flag || m == n * 2 - 1) ans = ksm(2, n);
		else {
			for (int msk = 0; msk < ksm(2, n); msk++) {
				for (int i = 1; i <= n; i++)
					if (msk & (1 << i - 1)) a[i].sum = b[i], a[i].pri = b[i] / 2.0, a[i].val = 2;
					else a[i].sum = b[i], a[i].pri = b[i], a[i].val = 1;
				qsort(a + 1, n, sizeof a[0], cmp), sum = 0, tmp = m;
				for (int i = 1; i <= n && tmp; i++)
					if (tmp >= a[i].val) tmp -= a[i].val, sum += a[i].sum;
				for (int i = 1; i <= m; i++) dp[i] = 0;
				for (int i = 1; i <= n; i++)
					for (int j = m; j >= a[i].val; j--)
						dp[j] = max(dp[j], dp[j - a[i].val] + a[i].sum);
				if (sum == dp[m]) ans++;
			}
		}
		printf("%d\n", ans);
	}
	return 0;
}
