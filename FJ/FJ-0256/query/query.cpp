#include<bits/stdc++.h>
using namespace std;

long long n, m, minn = LONG_LONG_MAX, maxn = LONG_LONG_MIN, ans;

struct Candy {
	long long x, y, sum;
}a[100005];
bool cmp(Candy x, Candy y) {
	return x.x < y.x || (x.x == y.x && x.y < y.y);
}

signed main() {
	
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	
	cin >> n >> m;
	for(int i = 1; i <= n; i++){
		cin >> a[i].x >> a[i].y;
		a[i].sum = a[i].x + a[i].y;
		minn = min(minn, a[i].sum);
	} 
	sort(a + 1, a + n + 1, cmp);
	for(int i = 1; i <= n; i++) {
		if(a[i].x * 2 < minn && m >= a[i].x) {
			maxn = max(maxn, a[i].x);
			ans += 1;
			m -= a[i].x;
			swap(a[i].x, a[i].y);	
		}
		else break;
	}
	ans += m / minn * 2, m %= minn;
	if(m + maxn >= minn) ans++, m += maxn - minn;
	for(int i = 1; i <= n; i++) 
		if(a[i].x <= m) ans += 1, m -= a[i].x;
	cout << ans;
	
	return 0;
}
