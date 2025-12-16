#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
#define mst(x, y) memset(x, y, sizeof(x))
#define eb emplace_back
ll rd() {ll f=1,x=0;char c=getchar();while(c<'0'||c>'9'){if(c=='-')f=-1;c=getchar();}while(c>='0'&&c<='9'){x=x*10+c-'0',c=getchar();}return f*x;}
void writ(ll x) {if(x<0){x=-x;putchar('-');}if(x>9)writ(x/10);putchar(x%10+'0');}
void wr(ll x) {writ(x);puts("");}
void wr_(ll x) {writ(x);putchar(' ');}
const ll N = 5e5+5, inf = 0x3f3f3f3f3f3f3f3f;

ll n, m, ans;
struct node {
	ll x, y, id;
}a[N], b[N];
vector <ll> v;

bool cmp(node x, node y) {
	return x.x*y.y < x.y*y.x;
}
bool cmp2(ll x, ll y) {
	return a[x].x > a[y].x;
}
void solve() {
	n = rd(), m = rd();
	for(ll i = 1; i <= n; i++) {
		ll x = rd(), y = rd();
		a[i].x = x, a[i].y = y;
		b[i*2-1].x = x, b[i*2-1].y = 1, b[i*2-1].id = i;
		b[i*2].x = x+y, b[i*2].y = 2, b[i*2].id = i;
	}
	sort(b+1, b+1+2*n, cmp);
	ll min2 = inf;
	for(ll i = 1; i <= 2*n; i++) {
//		cout << b[i].x << ' ' << b[i].y << '\n';
		if(b[i].y == 1) {
			if(m < b[i].x) continue;
			m -= b[i].x;
			v.eb(b[i].id);
			ans++;
		}
		else {
			min2 = min(min2, b[i].x);
			if(m < b[i].x) continue;
			ans += m/b[i].x*2;
			m -= m/b[i].x*b[i].x;
		}
//		cout <<"! " <<m <<' '<< ans << endl;
	}
	sort(v.begin(), v.end(), cmp2);
	for(auto x : v) {
		if(a[x].x+m >= min2) {
			m -= min2-a[x].x;
			ans++;
		}
//		wr_(m);wr_(x);wr_(a[x].x);wr(a[x].y);
	}
	wr(ans);
}

signed main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	ll T = 1;
	while(T--) solve();
	cerr << "Time: " << clock() << "s\n";
	return 0;
}
