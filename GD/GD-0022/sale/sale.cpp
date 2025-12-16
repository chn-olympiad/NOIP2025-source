#include <bits/stdc++.h>
#define ll int
#define LL long long
#define pir pair <ll, ll>
#define fi first
#define se second
#define mkp make_pair
#define pb push_back
#define i128 __int128;
using namespace std;
template <class T>
void rd(T &x) {
	char ch; bool f = 0;
	while(!isdigit(ch = getchar()))
		if(ch == '-') f = 1;
	x = ch - '0';
	while(isdigit(ch = getchar()))
		x = (x << 1) + (x << 3) + ch - '0';
	if(f) x = -x;
}
template <class T1, class T2>
void chkmin(T1 &x, const T2 y) { x = x < y? x : y; }
template <class T1, class T2>
void chkmax(T1 &x, const T2 y) { x = x < y? y : x; }
const ll maxn = 5010, mod = 998244353;
template <class T1, class T2>
void add(T1 &x, const T2 y) { x = x + y >= mod? x + y - mod : x + y; }
template <class T1, class T2>
void sub(T1 &x, const T2 y) { x = x < y? x - y + mod : x - y; }
template <class T1, class T2>
ll pls(const T1 x, const T2 y) { return x + y >= mod? x + y - mod : x + y; }
template <class T1, class T2>
ll mus(const T1 x, const T2 y) { return x < y? x - y + mod : x - y; }

ll T, n, m, a[maxn], ans, C[maxn][maxn], p[maxn], pw[maxn];

void solve() {
	rd(n), rd(m); ans = pw[n];
	for(ll i = 1; i <= n; i++) rd(a[i]), p[i] = i + 1;
	sort(a + 1, a + 1 + n, greater <ll> ());
	a[n + 1] = 0, a[n + 2] = -5;
	for(ll i = 1, j = 1; i <= n && i < m; i++) {
		while(j < n && a[j + 1] * 2 > a[i]) ++j;
		for(ll k = i + 1; k <= j; k++) {
			while(p[k] <= j || a[k] + a[p[k]] >= a[i]) ++p[k];
			if(p[k] <= n + 1 && m - i <= k - 1)
				sub(ans, 1ll * pw[n - p[k] + 1] * C[k - 2][m - i - 1] %mod);
		}
	} printf("%d\n", ans);
}

int main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	C[0][0] = pw[0] = 1;
	for(ll i = 1; i <= 5000; i++) {
		C[i][0] = 1, pw[i] = pls(pw[i - 1], pw[i - 1]);
		for(ll j = 1; j <= i; j++)
			C[i][j] = pls(C[i - 1][j], C[i - 1][j - 1]);
	}
	rd(T), rd(T); while(T--) solve();
	return 0;
}
