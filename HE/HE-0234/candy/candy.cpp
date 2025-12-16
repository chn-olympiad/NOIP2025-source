#include <bits/stdc++.h>
using namespace std;
typedef __int128 ll;

const int M = 1e5 + 10;
ll n, m, sum[M], ans, cnt;
struct node {
	ll x, y;
} c[M];

bool cmp1(node u, node v) {
	return u.x + u.y < v.x + v.y;
}

bool cmp2(node u, node v) {
	return u.x < v.x;
}

ll read() {
	ll x = 0, f = 1;
	char c = getchar();
	while (c < '0' || c > '9') {
		if (c == '-') 
			f *= -1;
		c = getchar();
	}
	while (c >= '0' && c <= '9') {
		x = x * 10 + c - '0';
		c = getchar();
	}
	return x * f;
}

void write(ll x) {
	if (x >= 10) write(x / 10);
	putchar(x % 10 + '0');
}

int main() {
	
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	
	n = read(), m = read();
	for (int i = 1; i <= n; i ++) 
		c[i].x = read(), c[i].y = read();
	sort(c + 1, c + 1 + n, cmp1);
	ll t = c[1].x + c[1].y; ll now = m / t; ans = now * 2;
	sort(c + 1, c + 1 + n, cmp2);
	for (int i = 1; i <= n; i ++) 
		sum[i] = sum[i - 1] + c[i].x;
	for (int i = 1; i <= n; i ++) {
		ll val = m - sum[i];
		if (val < 0) continue ;
		ll x = val / t;
		ans = max(ans, 2 * x + i);
	}
	write(ans); putchar('\n');
	
	return 0;
}
