#include <bits/stdc++.h>

using namespace std;

inline int rd() {
	int x = 0, w = 1;
	char ch = 0;
	while (ch < '0' || ch > '9') {
		if (ch == '-')
			w = -1;
		ch = getchar();
	}
	while (ch >= '0' && ch <= '9') {
		x = (x << 3) + (x << 1) + (ch - '0');
		ch = getchar();
	}
	return x * w;
} 

int n;

using ll = long long;

ll m;

#define maxn 100005

struct node {
	ll x, y;
} c[maxn];

ll sum[maxn];

int cnt = 0;

int main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	n = rd();
	scanf("%lld", &m);
	ll minn = LLONG_MAX;
	for (int i = 1; i <= n; ++i) {
		c[i].x = rd();
		c[i].y = rd();
		if (minn > c[i].x + c[i].y) 
			minn = c[i].x + c[i].y;
	}
	for (int i = 1; i <= n; ++i) {
		++cnt;
		sum[cnt] = c[i].x;
	}
	sort(sum + 1, sum + cnt + 1);
	for (int i = 1; i <= cnt; ++i)
		sum[i] += sum[i - 1];
	ll ans = (m / minn) * 2;
	ll fir = ans;
	ll res = m % minn;
	for (int i = 1; i <= n; ++i) {
		ll l = 0, r = m / minn, mid;
		if (sum[i] > m)
			break;
		ll rs = 0;
		while (l <= r) {
			mid = (l + r) >> 1ll;
			if (res + mid * minn >= sum[i]) {
				rs = mid;
				r = mid - 1;
			}
			else
				l = mid + 1;
		}
		ans = max(ans, fir - rs * 2 + i);
	}
	printf("%lld\n", ans);
	return 0;
} 

/*
3 15
1 7
2 3
3 1
*/
