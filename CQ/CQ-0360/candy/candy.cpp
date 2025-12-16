#include <iostream>
#include <algorithm>
#include <cstring>
#include <cmath>
using namespace std;

typedef long long ll;

const ll N = 1e5 + 10;

struct node {
	ll x, y;
	bool operator < (node t) {
		return x < t.x;
	}
} a[N];

ll n;
ll m;

int main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);

	scanf("%lld%lld", &n, &m);
	
	ll miv = 3e9, mx = 0, my = 0, id = 0;
	for(ll i = 1; i <= n; i++) {
		scanf("%lld%lld", &a[i].x, &a[i].y);
		if(a[i].x + a[i].y < miv) {
			miv = a[i].x + a[i].y;
			mx = a[i].x, my = a[i].y;
			id = i;
		} else if(a[i].x + a[i].y == miv && a[i].y > my) {
			mx = a[i].x, my = a[i].y;
			id = i;
		}
	} 
	
	sort(a + 1, a + 1 + n);
	
	ll res = m / miv * 2;
	ll ans = res;
	m %= miv;
	
	ll now = 2;
	for(ll i = 1; i <= n; i++) {
		if(i == id) {
			if(m >= a[i].x) {
				if(now == 2) {
					now = 1; 
					m -= a[i].x;
					res++;
					ans = max(ans, res);
				}
			}
			continue;
		}
		if(m >= a[i].x) {
			m -= a[i].x;
			res++;
			ans = max(ans, res);
		} else {
			ll dt = a[i].x - m;
			ll ct = dt / (mx + my);
			res -= ct * 2;
			dt -= ct * (mx + my);
			m += ct * (mx + my);
			while(dt > 0) {
				res--;
				if(now == 2) dt -= my, m += my, now = 1;
				else dt -= mx, m += mx, now = 2;
			}
			res++;
			m -= a[i].x;
			ans = max(res, ans);
		}
	}
	
	printf("%lld\n", ans);
	
	return 0;
}
