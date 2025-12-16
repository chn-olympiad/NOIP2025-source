#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
#define mst(x, y) memset(x, y, sizeof(x))
#define eb emplace_back
ll rd() {ll f=1,x=0;char c=getchar();while(c<'0'||c>'9'){if(c=='-')f=-1;c=getchar();}while(c>='0'&&c<='9'){x=x*10+c-'0',c=getchar();}return f*x;}
void writ(ll x) {if(x<0){x=-x;putchar('-');}if(x>9)writ(x/10);putchar(x%10+'0');}
void wr(ll x) {writ(x);puts("");}
void wr_(ll x) {writ(x);putchar(' ');}
const ll N = 5e4+5, inf = 0x3f3f3f3f3f3f3f3f;

ll n, Q;
ll a[N], s[N], mk[N], t[N], tt[N], ttt[N], bh[N], hb[N];
struct node {
	ll l, r;
}q[N];
vector <ll> v[N];

void solve() {
	n = rd();
	for(ll i = 1; i <= n; i++) a[i] = rd(), s[i] = s[i-1]+a[i];
	Q = rd();
	ll flg = 1;
	for(ll i = 1; i <= Q; i++) {
		q[i] = {rd(), rd()};
		if(!(q[i].l <= 16 && q[i].r >= n-1000)) flg = 0;
	}
	flg = 0;
	if(flg && n >= 10000) {
		for(ll j = 1; j <= n; j++) tt[j] = -inf;
		for(ll len = 16; len <= n-1000; len++) {
			deque <ll> q;
			for(ll l = 1, r = len; r <= n; l++, r++) {
				t[l] = s[r]-s[l-1];
			}
			for(ll j = 1; j <= n; j++) {
				while(q.size() && j-len >= q.front()) q.pop_front();
				if(j+len-1 <= n) {
					while(q.size() && t[j] > t[q.back()]) q.pop_back();
					q.push_back(j);
				}
				tt[j] = max(tt[j], t[q.front()]);
			}
		}
		for(ll i = 1; i <= Q; i++) {
			for(ll len = q[i].l; len <= min(15ll, q[i].r); len++) {
				deque <ll> q;
				for(ll l = 1, r = len; r <= n; l++, r++) {
					t[l] = s[r]-s[l-1];
				}
				for(ll j = 1; j <= n; j++) {
					while(q.size() && j-len >= q.front()) q.pop_front();
					if(j+len-1 <= n) {
						while(q.size() && t[j] > t[q.back()]) q.pop_back();
						q.push_back(j);
					}
					tt[j] = max(tt[j], t[q.front()]);
				}
			}
			for(ll len = max(n-1000, q[i].l); len <= q[i].r; len++) {
				deque <ll> q;
				for(ll l = 1, r = len; r <= n; l++, r++) {
					t[l] = s[r]-s[l-1];
				}
				for(ll j = 1; j <= n; j++) {
					while(q.size() && j-len >= q.front()) q.pop_front();
					if(j+len-1 <= n) {
						while(q.size() && t[j] > t[q.back()]) q.pop_back();
						q.push_back(j);
					}
					tt[j] = max(tt[j], t[q.front()]);
				}
			}
			ull ans = 0;
			for(ll j = 1; j <= n; j++) ans ^= (1ull*j*tt[j]); 
			cout << ans << endl;
		}
	}
	else {
	for(ll i = 1; i <= Q; i++) {
		for(ll j = 1; j <= n; j++) tt[j] = -inf;
		for(ll len = q[i].l; len <= q[i].r; len++) {
			deque <ll> q;
			for(ll l = 1, r = len; r <= n; l++, r++) {
				t[l] = s[r]-s[l-1];
			}
			for(ll j = 1; j <= n; j++) {
				while(q.size() && j-len >= q.front()) q.pop_front();
				if(j+len-1 <= n) {
					while(q.size() && t[j] > t[q.back()]) q.pop_back();
					q.push_back(j);
				}
				tt[j] = max(tt[j], t[q.front()]);
			}
		}
		ull ans = 0;
		for(ll j = 1; j <= n; j++) ans ^= (1ull*j*tt[j]); 
		cout << ans << endl;
	}
}
}

signed main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	ll T = 1;
	while(T--) solve();
	cerr << "Time: " << clock() << "s\n";
	return 0;
}
