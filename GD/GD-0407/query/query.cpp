#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
typedef __int128 LL;
typedef pair<int, int> PII;
inline ll read() {
	char ch = getchar(); ll f = 1, x = 0;
	while(!isdigit(ch)) { if(ch == '-') f = -1; ch = getchar(); }
	while(isdigit(ch)) { x = (x << 3) + (x << 1) + ch - '0'; ch = getchar(); }
	return x * f;
}
inline void write(ull x) {
	if(x < 0) x = -x;
	if(x >= 10) write(x / 10);
	putchar((char)(x % 10 + '0'));
}
const int N = 1e5 + 10;
ll a[N], lg[N], mi[N][20];
ll ans[N];
ll n;
ll qur(ll L, ll R) {
	ll k = lg[R - L + 1];
	return min(mi[L][k], mi[R - (1 << k) + 1][k]);
}
int main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	n = read();
	for(int i = 1; i <= n; i++) {
		a[i] = read() + a[i - 1];
		mi[i][0] = a[i];
		if(i > 1) lg[i] = lg[i >> 1] + 1;
	}
	for(int j = 1; j <= lg[n]; j++) {
		for(int i = 1; i + (1 << j) - 1 <= n; i++)
			mi[i][j] = min(mi[i][j - 1], mi[i + (1 << j - 1)][j - 1]);
	}
	int Q = read();
	while(Q--) {
		ll L = read(), R = read();
		for(int i = 1; i <= n; i++) {
			ans[i] = -1e14;
			ll x = max(1ll, i - R + 1), y = max(1ll, i - L + 1);
			if(i - y + 1 < L) continue;
			ll mi = a[x - 1];
			for(int j = x; j <= i; j++) {
//				if(a[i] - mi > ans[j]) 
//					cout << j << " " << i << " " << a[i] - mi << "\n";
				ans[j] = max(ans[j], a[i] - mi);
				if(j < y) mi = min(mi, a[j]);
			}
		}
		ull res = 0;
		for(ull i = 1; i <= n; i++) {
//			cout << ans[i] << " ";
			res ^= (ull)ans[i] * i;
		}
		write(res); putchar('\n');
	}
	return 0;
}

