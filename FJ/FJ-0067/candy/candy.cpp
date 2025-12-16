#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define il inline
#define N 100005
il ll rd(){
	ll s = 0, w = 1;
	char ch = getchar();
	for (; ch < '0' || ch > '9'; ch = getchar()) if (ch == '-') w = -1;
	for (; ch >= '0' && ch <= '9'; ch = getchar()) s = ((s << 3) + (s << 1) + ch - 48);
	return s * w;
}
int n, mink = 2e9;
ll m, ans;
struct Node{ int x, y; }p[N];
il bool cmp(Node a, Node b){ return a.x < b.x; }
signed main(){
	freopen ("candy.in", "r", stdin);
	freopen ("candy.out", "w", stdout);
//	return system("fc candy.out candy7.ans"), 0;
	n = rd(), m = rd();
	for (int i = 1; i <= n; i++) p[i].x = rd(), p[i].y = rd(), mink = min(mink, p[i].x + p[i].y);
	sort (p + 1, p + n + 1, cmp);
	ans = 2 * (m / mink);
	for (int i = 1; i <= n; i++) m -= p[i].x, ans = max(ans, 2 * (m / mink) + i);
	printf ("%lld\n", ans);
	return 0;
}

