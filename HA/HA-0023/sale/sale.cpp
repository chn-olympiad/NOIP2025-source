#include <bits/stdc++.h>
using namespace std;

// remember to clear

typedef long long ll;

const int N = 5000, M = 998244353;

int n, m;
int a[N+5];

bool vis[N+5];

int f[N+5][2];

inline int qpow(int a, int b)
{
	int ret = 1;
	for (; b; b >>= 1, a = 1ll * a * a % M) if (b & 1) ret = 1ll * ret *a;
	return ret;
}

int fact[N+5], inv[N+5];

inline int C(int n, int m)
{
	if (n < m) return 0;
	return 1ll * fact[n] * inv[m] % M * inv[n - m] % M;
}

int main(void)
{
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	
	int cid, test;
	scanf("%d %d", &cid, &test);
	while (test--) {
		scanf("%d %d", &n, &m);
		for (int i = 1; i <= n; i++) scanf("%d", &a[i]);
		
		fact[0] = inv[0] = 1;
		for (int i = 1; i <= n; i++) {
			fact[i] = 1ll * fact[i - 1] * i % M;
			inv[i] = qpow(fact[i], M - 2);
		}
		
		sort(a + 1, a + n + 1);
		
		bool flag = 1;
		for (int i = 1; i <= n; i++) if (a[i] != a[1]) flag = 0;
		
		if (flag) {
			printf("%lld\n", qpow(2, n));
			continue;
		}
		
		int ans = 0;
		for (int i = n; i >= 1; i--) {
			int pos = lower_bound(a + 1, a + n + 1, a[i]) - a;
			int pos2 = lower_bound(a + 1, a + n + 1, (a[i] + 1) / 2) - a;
			int cta = n - pos + 1 - 1, ct2a = n - pos2 + 1 - 1;
			
			//printf("i=%d pos=%d pos2=%d cta=%d ct2a=%d\n", i, pos, pos2, cta, ct2a);
			
//			if (cta == m - 1) {
//				ans += 1ll * qpow(2, cta);
//			}
				
			for (int x = 0; 2 * x <= m - 1; x++) {
				ans += 1ll * C(cta, x) * C(cta - x, m - 1 - 2*x) % M * qpow(2, pos2 - 1) % M + \
				1ll * C(cta, x) * C(ct2a - x, m - 1 - 2*x) % M * qpow(2, pos2 - 1) %M;
				ans %= M;
			}
		}
		
		printf("%d\n", ans);
	}
	
	fclose(stdin);
	fclose(stdout);
	
	return 0;
}
