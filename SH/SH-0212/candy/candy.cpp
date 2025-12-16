#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5 + 9;

ll n, m, ans;
struct info {
	ll x, y, sum;
	bool tag;
}; 
info a[N];

bool cmp(info a, info b) {
	return a.sum < b.sum;
}
bool cmp2(info a, info b) {
	return a.x < b.x;
}

int main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	cin >> n >> m;
	for(int i = 1; i <= n; i ++) {
		scanf("%lld %lld", &a[i].x, &a[i].y);
		a[i].sum = a[i].x + a[i].y;
		a[i].tag = 0;
	}
	
	sort(a + 1, a + 1 + n, cmp);
	
	ll t = a[1].sum, p = a[1].x;
	//cout << a[1].sum << ' ' << a[1].x << '\n';
	sort(a + 1, a + 1 + n, cmp2);
	for(int i = 1; i <= n; i ++) {
		if(a[i].x * 2 < t && a[i].x != p) {
			m -= a[i].x;
			//cout << a[i].x << ' ';
			ans ++;
			a[i].tag = 1;
		}
	}
	//cout << '\n';
	ll num = (m / t);
	ans += num * 2;
	m -= num * t;
	//cout << m << '\n';
	for(int i = 1; i <= n; i ++) {
		//cout << a[i].x << ' ';
		if(!a[i].tag && a[i].x <= m) {
			m -= a[i].x;
			ans ++;
		}
	}
	//cout << '\n';
	cout << ans;
	return 0;
}
