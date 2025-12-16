#include <bits/stdc++.h>
using namespace std;
using LL = long long;
const int NN = 1e5 + 10;
struct Node { int p; LL x, y; } a[NN], b[NN];
inline bool cmp(const Node &a, const Node &b)
  { return a.x + a.y < b.x + b.y; }
inline bool cmp2(const Node &a, const Node &b)
  { return a.x < b.x; }
int main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	ios :: sync_with_stdio(false), cin.tie(0), cout.tie(0);
	int n, id = 0; LL m, ans = 0ll; cin >> n >> m;
	for(int i = 1; i <= n and cin >> a[i].x >> a[i].y; i ++) a[i].p = i, b[i] = a[i];
	sort(a + 1, a + 1 + n, cmp);
	sort(b + 1, b + n + 1, cmp2);
	for(int i = 1; i <= n; i ++) {
		if(m >= b[i].x && b[i].x < a[1].y && b[i].x < a[1].x)
			m -= b[i].x, ans ++, id = i;
		else break;
	}
	ans += (m / (a[1].x + a[1].y)) * 2;
	m %= (a[1].x + a[1].y);
	for(int i = id + 1; i <= n; i ++)
	  if(m >= b[i].x) m -= b[i].x, ans ++;
	  else break;
	return cout << ans, 0;
}
/*
3 15
1 7
2 3
3 1

2 10
4 1
3 3
*/
