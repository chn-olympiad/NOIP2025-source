#include <bits/stdc++.h>
#define int long long
#define For(i, a, b) for (int i = (a); i <= (b); i ++)
#define foR(i, a, b) for (int i = (a); i >= (b); i --)
using namespace std;
int n, m;
struct Node {int x, y, z;}a[100005];
bool cmp (Node n1, Node n2) {return n1.z < n2.z || (n1.z == n2.z && n1.x < n2.x);}
vector <int> v;
int func (int x, int y, int z) {
	int res = x / (y + z);
	x -= res * (y + z);
	if (x >= y) return 2 * res + 1;
	return 2 * res;
}
signed main () {
	freopen ("candy.in", "r", stdin);
	freopen ("candy.out", "w", stdout);
	cin >> n >> m;
	For (i, 1, n) {
		cin >> a[i].x >> a[i].y;
		a[i].z = a[i].x + a[i].y;
	}
	sort (a + 1, a + n + 1, cmp);
	For (i, 2, n) v.push_back (a[i].x);
	sort (v.begin (), v.end () );
	int cnt = 0, sum = 0, ans = func (m, a[1].x, a[1].y);
	for ( int i : v) {
		sum += i;
		++ cnt;
		ans = max (ans, cnt + func (m - sum, a[1].x, a[1].y) );
	}
	cout << ans;
	return 0;
}
