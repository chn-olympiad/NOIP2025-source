#include <bits/stdc++.h>
#define rep(i, l, r) for (int i = l; i <= r; i ++)
#define per(i, r, l) for (int i = r; i >= l; i --)
#define int long long 

using namespace std;

const int maxn = 1e5 + 5;

struct node {
	int x, y;
	bool operator < (const node &t) const {
		return x < t.x;
	}	
} a[maxn];
int n, m, pos, c, ans, t;
int calc (int ret) {
	int cf = ret / c;
	ret %= c; 
	cf *= 2;
	if (ret >= a[pos].x) cf ++;
	return cf;
}
signed main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	cin >> n >> m;
	c = 1e10;
	rep(i, 1, n) {
		scanf("%lld%lld", &a[i].x, &a[i].y);
		if (a[i].x + a[i].y < c) c = a[i].x + a[i].y, pos = i;
	}
	sort(a + 1, a + 1 + n);
	ans = calc(m);
	rep(i, 1, n) {
		if (i == pos) continue ;
		if (m < a[i].x) { break ; }
		t ++, m -= a[i].x;
		ans = max(ans, t + calc(m));
	}
	cout << ans;
}
/*
3 15
1 7
2 3
3 1
*/
