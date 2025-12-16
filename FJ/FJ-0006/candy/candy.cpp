#include <bits/stdc++.h>
using namespace std;
#define IC isdigit(c)
#define GC c=getchar()
#define il inline
il void rd(auto &x) { char GC; bool f = 0; x = 0;
	for (; !IC; GC) f |= c == '-';
	for (; IC; GC) x = x * 10 + (c - 48);
	f && (x = -x);
}
il void rd(auto &x, auto &...y) { rd(x); rd(y...); }
using ll = long long;
#define U(i,l,r) for (int i(l),END##i(r);i<=END##i; ++i)
#define D(i,l,r) for (int i(l),END##i(r);i>=END##i; --i)
#define ms(x, v) memset(x, v, sizeof(x))
#define vc vector
#define pb push_back
#define eb emplace_back
#define fi first
#define se second

const int N = 100005;
int n; ll m; pair<ll, ll> a[N];


int main() {
	freopen("candy.in", "r", stdin);
//	freopen("candy.out", "w", stdout);
	
	rd(n, m);
	U (i, 1, n) rd(a[i].fi, a[i].se);
	
	sort(a + 1, a + n + 1);
	
	ll ans = -1;
	ll sum[N] {}, pre[N] {}, suf[N] {};
	ms(pre, 0x3f); ms(suf, 0x3f);
	U (i, 1, n) sum[i] = sum[i - 1] + a[i].fi;
	D (i, n, 1) suf[i] = min(suf[i + 1], a[i].fi + a[i].se);
	
	U (i, 0, n) {
		if (sum[i] > m) break;
		ans = max(ans, i + (m - sum[i]) / suf[1] * 2);
	}
	
	cout << ans << endl;
}
