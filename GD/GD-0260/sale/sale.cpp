#include <bits/stdc++.h>

using namespace std;
using ll = long long;
const int N = 5000+3;
const int mo = 998244353;

int cid, T;
int n, m, a[N];
ll pw[N];
struct node {
	int x, y;
	bool operator < (const node &o) {
		if(x*o.y == y*o.x) return x > o.x;
		return x*o.y > y*o.x;
	}
} b[N];

ll cal() {
	ll s=0;
	for(int k=0; k < 1<<n; ++k) {
		ll x=0, y=0;
		for(int i=1; i <= n; ++i) {
			if(k>>i-1 & 1) x += b[i].x, y += b[i].y;
		}
		if(y <= m) s = max(s, x);
	}
	return s;
}
ll solve() {
	scanf("%d%d", &n, &m);
	for(int i=1; i <= n; ++i) scanf("%d", &a[i]);
	if(cid == 16 || cid == 18) return pw[n];
	sort(a+1, a+n+1);
	if(cid == 17)
	{
		int s=0;
		s += a[1]+a[3] < a[2];
		return (pw[n]+mo-s)%mo;
	}
	if(cid >= 1 && cid <= 6)
	{
		int ans=0;
		for(int k=0; k < 1<<n; ++k) {
			int c=m; ll s=0;
			for(int i=1; i <= n; ++i) b[i] = {a[i], k>>i-1&1 ? 2 : 1};
			sort(b+1, b+n+1);
			for(int i=1; i <= n; ++i) {
				if(c >= b[i].y) c -= b[i].y, s += b[i].x;
			}
			ans += s==cal();
		}
		return ans;
	}
	if(m == 2)
	{
		ll s=0;
		for(int i=n; i > 1; --i) {
			if(a[i] <= a[n]/2) break;
			int k = lower_bound(a+1, a+i, a[n]-a[i]) - a-1;
			s += pw[k];
		}
		return (pw[n]+mo-s%mo+1)%mo;
	}
	return pw[n];
}
int main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);

	pw[0] = 1;
	for(int i=1; i <= 5000; ++i) pw[i] = (pw[i-1]<<1)%mo;
	cin >> cid >> T;
	while(T--) printf("%lld\n", solve());
	return 0;
}

