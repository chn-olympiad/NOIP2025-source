#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<int, int> pii;
inline ll read() {
	char c = getchar();
	ll x = 0, f = 1;
	while(!isdigit(c)) {
		if(c == '-')
			f = -1;
		c = getchar();
	}
	while(isdigit(c)) {
		x = (x << 1) + (x << 3) + (c ^ 48);
		c = getchar();
	}
	return x * f;
}
const int N = 1e5 + 5;
ll n, m, mn, lv, ans;
bool flag1 = 1;
struct node {
	ll x, y;
	int id;
} a[N];
bool cmp(node x, node y) {
	return x.x < y.x;
}
ll work(ll sum) {
	ll res = sum / (a[mn].x + a[mn].y) * 2;
	if(sum % (a[mn].x + a[mn].y) >= a[mn].x)
		++res;
	return res;
}
int main() {
	freopen("candy.in", "r", stdin); 
	freopen("candy.out", "w", stdout);
	n = read(), m = read();
	for(int i = 1; i <= n; ++i) {
		a[i].x = read(), a[i].y = read(), a[i].id = i;	
		if(a[i].x < a[i].y)
			flag1 = 0;	
	}
	a[0].x = a[0].y = 1e18;
	for(int i = 1; i <= n; ++i) {
		if(a[mn].x + a[mn].y > a[i].x + a[i].y)
			mn = i;
	}
	ans = work(m);
	if(flag1) {
		cout << ans;
		return 0;
	}
	sort(a + 1, a + n + 1, cmp);
	ll tmp = m;
	for(int i = 1; i <= n; ++i) {
		if(a[i].id == mn) continue;
		tmp -= a[i].x;
		ll res = work(tmp);
		ans = max(ans, res + i);
	}
	cout << ans;
	return 0;
}
