#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
#define mst(x, y) memset(x, y, sizeof(x))
#define eb emplace_back
ll rd() {ll f=1,x=0;char c=getchar();while(c<'0'||c>'9'){if(c=='-')f=-1;c=getchar();}while(c>='0'&&c<='9'){x=x*10+c-'0',c=getchar();}return f*x;}
void writ(ll x) {if(x<0){x=-x;putchar('-');}if(x>9)writ(x/10);putchar(x%10+'0');}
void wr(ll x) {writ(x);puts("");}
void wr_(ll x) {writ(x);putchar(' ');}
const ll N = 5005, inf = 0x3f3f3f3f, M = 998244353;

ll C, n, m, ans;
ll a[N], v[N], f[N];
struct node {
	ll a, v;
}b[N];
struct nodee {
	ll v, id;
}aa[N];

bool cmp(node x, node y) {
	if(x.a*y.v != y.a*x.v) return x.a*y.v > y.a*x.v;
	return x.a > y.a;
}
bool cmp2(nodee x, nodee y) {
	if(x.v != y.v) return x.v < y.v;
	return x.id > y.id;
}
ll qpow(ll x, ll y) {
	ll res = 1, bse = x;
	while(y) {
		if(y&1) res = res*bse%M;
		bse = bse*bse%M;
		y >>= 1;
	}
	return res;
}
void get2(int x) {
	while(x) {
		cout<<x%2;
		x >>= 1;
	}
	puts("");
}
void solve1() {
	for(ll st = 0; st < (1<<n); st++) {
		for(ll i = 1; i <= n; i++) {
			if((st>>(i-1))&1) v[i] = 2;
			else v[i] = 1;
			b[i] = {a[i], v[i]};
		}
		sort(b+1, b+1+n, cmp);
		ll res1 = 0, lft = m, res2 = 0;
		for(ll i = 1; i <= n; i++) if(lft >= b[i].v) lft -= b[i].v, res1 += b[i].a;
		for(ll i = 0; i <= m; i++) f[i] = 0; 
		for(ll i = 1; i <= n; i++) {
			for(ll j = m; j >= v[i]; j--) {
				f[j] = max(f[j], f[j-v[i]]+a[i]);
				res2 = max(res2, f[j]);
			}
		}
		if(res1 < res2) ans--; 
	}
	ans += qpow(2, n);
	ans = (ans%M+M)%M;
	wr(ans);
}
void solve2 () {
	sort(a+1, a+1+n);
	for(int i = n-1; i >= 1; i--) {
		if(a[i]*2 <= a[n]) break;
		for(int j = i-1; j >= 0; j--) {
			if(a[j]+a[i] < a[n]) {
				ans -= qpow(2, j);
				break;
			}
		} 
	}
	ans += qpow(2, n);
	ans = (ans%M+M)%M;
	wr(ans);
}
void solve() {
	n = rd(), m = rd(), ans = 0;
	for(ll i = 1; i <= n; i++) {
		a[i] = rd(); 
	}
	if(n <= 10) solve1();
	else if(m == 2) {
		solve2();
	}
	else {
		wr(qpow(2, n));
	} 
}

signed main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	C = rd(); ll T = rd();
	while(T--) solve();
	cerr << "Time: " << clock() << "s\n";
	return 0;
}
