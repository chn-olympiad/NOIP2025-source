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
const ll maxn = 1e5 + 10;

ll n, a[maxn], b[maxn], k = 2e9 + 5;
LL m, ans;

int main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	rd(n), rd(m);
	for(ll i = 1; i <= n; i++) {
		rd(a[i]), rd(b[i]);
		chkmin(k, a[i] + b[i]);
	}
	sort(a + 1, a + 1 + n);
	LL sum = 0;
	for(ll i = 0; i <= n; i++) {
		if(i) sum += a[i];
		if(sum > m) break;
		chkmax(ans, i + (m - sum) / k * 2);
	} printf("%lld\n", ans);
	return 0;
}
