#include <bits/stdc++.h>
#define pb push_back
#define fi first
#define se second
using namespace std;

const int N = 5e3 + 10, mod = 998244353;
typedef pair<int, int> pii;
typedef long long ll;
int c, T, n, m, a[N], b[N];
ll ans;

inline int rd() {
	int x = 0;
	char ch = getchar();
	while(!isdigit(ch)) ch = getchar();
	while(isdigit(ch)) 
		x = x * 10 + (ch ^ 48), ch = getchar();
	return x;
}

bool cmp1(pii x, pii y) {
	if(x.fi != y.fi) return x.fi > y.fi;
	else if(b[x.se] != b[y.se]) 
		return b[x.se] < b[y.se];
	else return x.se < y.se; 
}

void dfs(int p) {
	if(p > n) {
		ll f[21];
		memset(f, 0, sizeof(f));
		vector<pii> h;
		h.clear(); 
		for(int i = 1; i <= n; i++)
			h.pb({a[i] * b[i], i});
		sort(h.begin(), h.end(), cmp1);
		ll ans1 = 0;
		int m2 = m;
		for(auto i : h) {
			int cost = 2 / b[i.se];
			if(m2 >= cost) 
				m2 -= cost, ans1 += a[i.se];
		}
		for(int i = 1; i <= n; i++) {
			int w = 2 / b[i];
			for(int j = m; j >= w; j--)
				f[j] = max(f[j], f[j - w] + a[i]);
		}
		ans += ans1 == f[m];
//		if(ans1 != f[m]) {
//			for(int i = 1; i <= n; i++) printf("%d ", 2 / b[i]);
//			puts("");
//		}
		if(ans >= mod) ans -= mod;
		return;	
	}
	b[p] = 1;
	dfs(p + 1);
	b[p] = 2;
	dfs(p + 1);
	b[p] = 0;
}

ll fpow(ll a, ll b) {
	ll sum = 1;
	while(b) {
		if(b & 1) sum *= a, sum %= mod;
		a *= a, a %= mod, b >>= 1;
	}
	return sum;
}
int main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	c = rd(), T = rd();
	for(; T; T--) {
		ans = 0;
		n = rd(), m = rd();
		for(int i = 1; i <= n; i++)
			a[i] = rd();
		if(c <= 5) {
			dfs(1);
			printf("%lld\n", ans);
		}else if(7 <= c && c <= 9) {
			sort(a + 1, a + n + 1);
			int l = 0;
			ll ans1 = 0;
			for(int i = n - 1; i >= 1; i--) {
				if(!(a[i] * 2 > a[n])) break;
				while(l < i - 1 && a[l + 1] + a[i] < a[n]) l++;
				if(l > i - 1) l = i - 1;
				ans1 += fpow(2, l), ans1 %= mod;
			}
			printf("%lld\n", (fpow(2, n) - ans1 + mod) % mod);
		}else if(c == 16 || c == 18) {
			printf("%lld\n", fpow(2, n));
		}
	}
	return 0;
} 
