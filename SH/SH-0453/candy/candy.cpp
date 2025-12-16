#include <bits/stdc++.h>

using namespace std;

typedef long long ll;

const int N = (int)1e5 + 11;
int n, p;
ll m, Mi = 1LL << 62, AX, c[N], ans;

struct Candy {
	ll x, y;
} a[N];

int main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	scanf("%d%lld", &n, &m);
	for (int i = 1; i <= n; i++) {
		scanf("%lld%lld", &a[i].x, &a[i].y);
		if (a[i].x + a[i].y < Mi)
			Mi = a[i].x + a[i].y, p = i, AX = a[i].x;
		else if (a[i].x + a[i].y == Mi && a[i].x < AX)
			AX = a[i].x, p = i;
	}
	for (int i = 1, j = 0; i <= n; i++)
		if (i != p)
			c[++j] = a[i].x;
	sort(c + 1, c + n);
	ll Sum1 = 0, Sum2 = 0;
	for (int i = 1; i <= n; i++) {
		if (Sum1 > m)
			break;
		if (Sum1 <= Sum2) {
			ll Sum = m - Sum1;
			ll x = Sum / (a[p].x + a[p].y) * 2 + (ll)(i - 1);
			if (Sum % (a[p].x + a[p].y) >= a[p].x)
				x++;
			ans = max(ans, x);
		}
		if (i & 1)
			Sum2 = min(Sum2 + a[p].x, m);
		else
			Sum2 = min(Sum2 + a[p].y, m);
		Sum1 += c[i];
	}
	printf("%lld\n", ans);
	return 0;
} 
