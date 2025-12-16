#include<bits/stdc++.h>
#define ll long long
using namespace std;

const int N = 2e5 + 10;
ll n , m , rt , cnt , ans;
struct itm {
	ll x , y;
}a[N];
ll b[N];

signed main() {
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	cin >> n >> m;
	for(int i = 1;i <= n;i ++) {
		cin >> a[i].x >> a[i].y;
		if(!rt || a[i].x + a[i].y < a[rt].x + a[rt].y) rt = i;
	}
	for(int i = 1;i <= n;i ++) {
		if(i != rt) b[++ cnt] = a[i].x;
	}
	sort(b + 1 , b + cnt + 1);
	for(int i = 0;i <= cnt;i ++) {
		ll k , s;
		if(i) b[i] += b[i - 1];
		if(m >= b[i]) {
			k = m - b[i]; s = k / (a[rt].x + a[rt].y) * 2; k %= (a[rt].x + a[rt].y);
			if(k >= a[rt].x) s ++;
			ans = max(ans , i + s);
//			cerr << "i , b[i] , i + s = " << i << "," << b[i] << "," << i + s << "\n"; 
		}
	}
	cout << ans;
	return 0;
}
