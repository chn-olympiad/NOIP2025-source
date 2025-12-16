#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
inline ll read() {
	ll x = 0, y = 1;
	char c = getchar();
	while (c > '9' || c < '0') {
		if (c == '-') y = -1;
		c = getchar();
	}
	while (c >= '0' && c <= '9')
		x = x * 10 + c - 48, c = getchar();
	return x * y;
}
const int N = 1e5 + 7;
ll n, m;
struct node{
	ll x, y;
	bool operator<(const node a)const {return (x == a.x) ? y < a.y : x < a.x;}
}a[N];
ll ans, sm = LLONG_MAX;
int main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	n = read(); m = read();
	for (int i = 1; i <= n; i++) {
		a[i].x = read(), a[i].y = read();
		sm = min(sm, a[i].x + a[i].y);
	}
	sort(a + 1, a + 1 + n);
	ll lst = -1;
	for (int i = 1; i <= n && m >= a[i].x; i++)
		if (a[i].x <= sm / 2) {
			m -= a[i].x;
			lst = i;
			swap(a[i].x, a[i].y);
			ans++;
		} else break;
	ans += m / sm * 2;
	m %= sm;
	if (lst != -1 && a[lst].y + m >= sm) {
		m = (m + a[lst].y) % sm;
		swap(a[lst].x, a[lst].y);
		ans++;
	}
	sort(a + 1, a + 1 + n);
	for (int i = 1; i <= n && m >= a[i].x; i++) {
		ans++, m -= a[i].x;
	}
	printf("%lld", ans);
	return 0;
}
//Good start
//Bad bye
//I just want to be alive.
//But I am dying.
