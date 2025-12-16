#include <bits/stdc++.h>

#define int long long 

using namespace std;

const int N = 1e6 + 1, mod = 998244353;

int ksm (int a, int n) {
	int ans = 1;
	while (n) {
		if (n & 1) ans = ans * a % mod;
		a = a * a % mod;
		n >>= 1;
	}
	return ans;
}

int c, T, n, m, a[N], idx, jc[N], inv[N], ans, S[N], h[N], mi[N], s[N];

int C (int n, int m) {
	if (n < 0 || m < 0 || m > n) return 0;
	return jc[n] * inv[m] % mod * inv[n - m] % mod;
} 

struct node {
	int v, cnt;
	bool operator < (const node b) const {
		return (double(v) / cnt == double(b.v) / b.cnt) ? cnt > b.cnt : (double(v) / cnt > double(b.v) / b.cnt);
	}
};

node b[N];

bool ok[N];

signed main() {
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	mi[0] = 1;
	jc[0] = 1;
	for (int i = 1; i < N; ++ i ) jc[i] = jc[i - 1] * i % mod, mi[i] = mi[i - 1] * 2 % mod;
	inv[N - 1] = ksm (jc[N - 1], mod - 2);
	for (int i = N - 2; i >= 0; -- i ) inv[i] = inv[i + 1] * (i + 1) % mod;
	scanf("%lld%lld", &c, &T);
	while (T -- ) {
		scanf("%lld%lld", &n, &m);
		bool is = true;
		for (int i = 1; i <= n; ++ i ) scanf("%lld", a + i);
		for (int i = 2; i <= n; ++ i ) is &= a[i] == a[i - 1];
		if (is) {
			printf("%lld\n", mi[n]);
			continue;
		}
		if (n <= 10) {
			int ans = 0;
			for (int t = 0; t < (1 << n); ++ t ) {
				for (int i = 1; i <= n; ++ i ) {
					if (t >> (i - 1) & 1) b[i] = {a[i], 1};
				    else b[i] = {a[i], 2}; 
				}
				    
				sort(b + 1, b + n + 1);
				int sum = 0, now = m;
				for (int i = 1; i <= n; ++ i ) {
					if (now - b[i].cnt >= 0) {
						now -= b[i].cnt;
						sum += b[i].v;
						ok[i] = true;
					} else ok[i] = false;
				}
				int maxn = sum;
				for (int i = 1; i <= n; ++ i )
				    for (int j = 1; j <= n; ++ j )
				        if (i != j)
				            for (int k = 1; k <= n; ++ k )
				                if (i != k && i != j)
				                    if (ok[i] && ok[j] && !ok[k])
				                        if (b[i].cnt + b[j].cnt + now >= b[k].cnt) 
				                            maxn = max(maxn, sum - b[i].v - b[j].v + b[k].v);
				
				for (int i = 1; i <= n; ++ i )
				    for (int j = 1; j <= n; ++ j )
				        if (i != j)
				            if (ok[i] && !ok[j])
				                if (b[i].cnt + now >= b[j].cnt)
				                    maxn = max(maxn, sum - b[i].v + b[j].v);
				                
				    
				ans += maxn != sum;
			}
			printf("%lld\n", (mi[n] - ans + mod) % mod);
			continue;
		}
		sort(a + 1, a + n + 1);
		reverse(a + 1, a + n + 1);
		idx = 0;
		ans = 0;
		for (int i = 1; i <= n; ++ i ) {
			int l = i;
			while (i <= n && a[l] == a[i]) ++ i;
			-- i;
			b[ ++ idx] = {a[i], i - l + 1};
			S[idx] = S[idx - 1] + i - l + 1;
		}
		for (int i = 1, j = 1; i <= idx; ++ i ) {
			while (j + 1 <= n && b[j + 1].v > b[i].v / 2) ++ j;
			h[i] = j;
		}
		s[idx + 1] = 0;
		b[idx + 1].v = 0;
		for (int i = idx; i >= 1; -- i ) {
			s[i] = (s[i + 1] + (mi[b[i].cnt] - 1 + mod) * mi[S[idx] - S[i]]) % mod;
		}
		for (int i = 1; i <= idx; ++ i ) {
			for (int j = 0; j < b[i].cnt; ++ j ) {
				int now = C (b[i].cnt, j);
				int tmp = 0; 
				for (int k = i + 1, at = idx + 1; k <= h[i]; ++ k ) {
					while (b[at - 1].v + b[k].v < b[i].v) -- at; 
					if (i > 1 && b[k].v >= b[i].v / 2) {
						if (k + 1 > h[i] || b[k + 1].v < b[i].v / 2) {
							if (b[k].v == b[i - 1].v / 2 && (b[i - 1].v & 1 ^ 1)) {
								for (int c = 1; c <= b[k].cnt; ++ c ) {
									int res = C (b[k].cnt, c);
									int cnt = m - S[i - 1] - j - c - 1 - tmp; 
									int t = j + S[i - 1];
									(ans += now * res % mod * C (t, cnt) % mod * (s[at] + 1)) %= mod;
									(ans += now * res % mod * C (t, cnt) % mod * mi[S[idx] - S[k]]) %= mod;
								}
							} else {
								int cnt = m - S[i - 1] - j - tmp - b[k].cnt - 1;
								int t = j + S[i - 1];
								(ans += now % mod * C (t, cnt) % mod * (s[at] + 1)) %= mod;
								(ans += now % mod * C (t, cnt) % mod * mi[S[idx] - S[k]]) %= mod;
							}
							
						}
						tmp += b[k].cnt;
						continue;
					}
					for (int c = 1; c <= b[k].cnt; ++ c ) {
						int res = C (b[k].cnt, c);
						int cnt = m - S[i - 1] - j - c - 1 - tmp; 
						if (cnt < 0) break;
						int t = j + S[i - 1];
						(ans += now * res % mod * C (t, cnt) % mod * (s[at] + 1)) %= mod;
					}
				}
			}
		}
		printf("%lld\n", (mi[n] - ans + mod) % mod);
	}
	return 0;
}
