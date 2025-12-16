#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const ll MOD = 998244353;

ll power(ll x, ll y) {
	return y <= 0 ? 1 : power(x * x % MOD, y >> 1) * (y & 1 ? x : 1) % MOD;
}

template<typename T>
void read(T& x) {
	x = 0;
	char c;
	while(!isdigit(c = getchar()));
	do
		x = x * 10 + (c ^ 48);
	while(isdigit(c = getchar()));
}
template<typename T>
void write(T x, bool f = true) {
	x ? write(x / 10, false), putchar(x % 10 + 48) : f ? putchar(48) : 0;
}

int c, T, N;
ll M, a[5003], dp[10004], w[5003], ans, F[10004], f[10004];
int is[5003];
bool cmp(int i, int j) {
	if(a[i] * w[j] ^ w[i] * a[j])
		return a[i] * w[j] > w[i] * a[j];
	return a[i] > a[j];
}

void dfs(int x) {
	if(x > N) {
		for(int i = 0; i <= M; i ++)
			dp[i] = 0;
		for(int i = 1; i <= N; i ++)
			for(int j = M; j >= w[i]; j --)
				dp[j] = max(dp[j], dp[j - w[i]] + a[i]);
		ll at = 0;
		for(int j = 0; j <= M; j ++)
			at = max(at, dp[j]);
		for(int i = 1; i <= N; i ++)
			is[i] = i;
		sort(is + 1, is + N + 1, cmp);
		ll rem = M;
		for(int i = 1; i <= N && rem; i ++)
			if(w[is[i]] <= rem)
				rem -= w[is[i]], at -= a[is[i]];
		ans += !at;
		return;
	}
	w[x] = 1;
	dfs(x + 1);
	w[x] = 2;
	dfs(x + 1);
}

ll C(ll a, ll b) {
	return a>=b&&b>=0?F[a]*f[b]%MOD*f[a-b]%MOD:0;
}

int main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	F[0] = 1;
	for(int i = 1; i <= 10000; i ++)
		F[i] = F[i - 1] * i % MOD;
	f[10000] = power(F[10000], MOD - 2);
	for(int i = 10000; i; i --)
		f[i - 1] = f[i] * i % MOD;
	read(c), read(T);
	while(T --) {
		read(N), read(M);
		for(int i = 1; i <= N; i ++)
			read(a[i]);
		sort(a + 1, a + N + 1, [&](ll a, ll b) {
			return a > b;
		});
		if(N <= 10) { // 20
			dfs(1);
		} else if(M == 1 || c == 16 || c == 18) { // 8
			ans = power(2, N);
		} else if(M == 2 * N - 2) { // 4
			ans = power(2, N) - (2 * a[N] > a[N - 1] && a[N] != a[N - 1]);
		} else if(M == 2) { // 20
			int rtl = 2;
			while(true)
				if(a[rtl] < a[1] && a[1] < 2*a[rtl])
					rtl ++;
				else
					break;
			for(int i = 2, j = N + 1; i < rtl; i ++) {
				while(true) {
					if(a[1] - a[i] > a[j - 1] && j > rtl)
						j --;
					else
						break;
				}
				(ans += power(2, N + 1 - j)) %= MOD;
			}
			ans = (power(2, N) - ans + MOD) % MOD;
		} else if(c == 10 || c == 11 || c == 12 || c == 19 || c == 20) { // 20
			for(int i = 2; i <= N; i ++) {
				for(int j = 1; j < i; j ++) {
					if(i + j > M && i - j < M && ((i ^ j ^ M) & 1)) {
						(ans += C(i - 1, j)) %= MOD;
					}
				}
			}
			ans = (power(2, N) - ans + MOD) % MOD;
		}
		write(ans), putchar(10);
		ans = 0;
	}
	return 0;
}
