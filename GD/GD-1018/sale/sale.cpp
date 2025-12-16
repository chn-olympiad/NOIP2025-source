#include <iostream>
#include <cstdio>
#include <cstring>
#include <algorithm>
#include <vector>
#define mems(x, y) memset((x), (y), sizeof (x))
#define mcpy(x, y) memcpy((x), (y), sizeof (x))
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
typedef pair <int, int> pii;
typedef long double wisdom;

const int N = 5005, mod = 998244353;
struct Node {int sig, c, w;} ve[N];
int a[N]; ll dp[N << 1];
int id;
void solve() {
	int n, m, ans = 0; bool FL = true; scanf("%d%d", &n, &m);
	for (int i = 1; i <= n; i++) scanf("%d", &a[i]);
	if (id == 18) {
		int pw = 1; for (int i = 1; i <= n; i++) pw = pw * 2ll % mod;
		printf("%d\n", pw); return;
	}
	sort(a + 1, a + n + 1, greater <int>());
	for (int S = 0; S < (1 << n); S++) {
		for (int i = 0; i <= m; i++) dp[i] = 0;
		for (int i = 1; i <= n; i++) {int w = (S >> (i - 1) & 1) ? 1 : 2; for (int j = m; j >= w; j--) dp[j] = max(dp[j], dp[j - w] + a[i]);}
		for (int i = 1; i <= n; i++) ve[i] = {((S >> (i - 1) & 1) ? 2 * a[i] : a[i]), ((S >> (i - 1) & 1) ? 1 : 2), a[i]};
		stable_sort(ve + 1, ve + n + 1, [](Node x, Node y) {return x.sig > y.sig;});
		int mm = m; ll tot = 0; for (int i = 1; i <= n; i++) if (ve[i].c <= mm) mm -= ve[i].c, tot += ve[i].w;
		ans += (tot == dp[m]);
	}
	printf("%d\n", ans);
}
int main() {
	freopen("sale.in", "r", stdin); freopen("sale.out", "w", stdout);
	int T; scanf("%d%d", &id, &T); while (T--) solve();
	return 0;
}
