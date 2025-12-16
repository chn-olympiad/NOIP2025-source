#include<bits/stdc++.h>
#define ll long long

using namespace std;

const ll N = 2e5 + 10, inf = 1e18 + 10;

int read() {
	char c = getchar(); ll x = 0, s = 1;
	while(!isdigit(c)) {if(c == '-') s = -1; c = getchar();}
	while(isdigit(c)) x = (x << 3) + (x << 1) + (c ^ 48), c = getchar();
	return s * x;
}

struct node {
	ll x, y;
}a[N];

bool cmp(node a, node b) { 
    return a.x < b.x;
}

int main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	ll n = read(), m = read();
	ll mi = inf;
	for(ll i = 1; i <= n; ++i) {
		ll x = read(), y = read();
		a[i].x = x, a[i].y = y;
		mi = min(mi, x + y);
	}
	ll ans = (m / mi) * 2, cnt = 0;
	sort(a + 1, a + n + 1, cmp);
	for(ll i = 1; i <= n; ++i) {
		if(m - a[i].x >= 0) {
			++ cnt;
			m -= a[i].x;
		}
		ll tmp = cnt + (m / mi) * 2;
		ans = max(ans, tmp);
		
	}
	cout << ans << "\n";
	
	return 0;
} 
