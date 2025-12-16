#include <cstdio>
#include <algorithm>
#include <cstring>
using namespace std;
typedef long long ll;

const int mod = 998244353;
int C, T, n, m, a[5005], b[5005];
int ans;

struct Node {
	ll a, b, id;
	bool operator <(const Node& y) const {
		if (a * y.b != y.a * b) return a * y.b > y.a * b;
		if (a != y.a) return a > y.a;
		return id < y.id;
	}
} c[5005];

ll calc(int m) {
	memset(c, 0, sizeof(c));
	for (int i = 1; i <= n; i++)
		c[i] = {a[i], b[i], i};
	sort(c+1, c+n+1);
	ll cnt = 0;
	for (int i = 1; i <= n; i++) {
		if (m < c[i].b) continue;
		m -= c[i].b; cnt += c[i].a;
	}
	return cnt;
}
ll f[5005];
ll calc1(int m) {
	memset(f, -0x3f, sizeof(f));
	f[0] = 0;
	ll ret = 0;
	for (int i = 1; i <= n; i++) {
		for (int j = m; j >= b[i]; j--) {
			f[j] = max(f[j], f[j-b[i]] + a[i]);
			ret = max(ret, f[j]);
		}
	}
	return ret;
}

void dfs(int step, int sb) {
	if (step > n) {
		if (sb <= m) ans = (ans + 1) % mod;
		else if (calc(m) == calc1(m)) ans = (ans + 1) % mod;
		return ;
	}
	b[step] = 1;
	dfs(step+1, sb + 1);
	b[step] = 2;
	dfs(step+1, sb + 2);
	b[step] = 0;
}

int main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	scanf("%d%d", &C, &T);
	while (T--) {
		scanf("%d%d", &n, &m);
		for (int i = 1; i <= n; i++) scanf("%d", &a[i]);
		ans = 0;
		dfs(1, 0);
		printf("%d\n", ans);
	}
	return 0;
}
