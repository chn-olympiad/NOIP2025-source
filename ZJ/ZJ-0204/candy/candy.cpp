#include <bits/stdc++.h>
using namespace std;
#define LL long long
const int N = 1e5 + 5;
int n;
LL m, ans = 0;
struct node{
	LL x, y;
	bool operator < (const node &t) const{
		return x < t.x;
	}
}a[N];
bool cmp(node i, node j) {
	return i.y < j.y;
}
int main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin >> n >> m;
	for(int i = 1; i <= n; i++) {
		cin >> a[i].x >> a[i].y;
	}
	sort(a + 1, a + 1 + n);
	int pos = 0;
	for(int i = 1; i <= n; i++) {
		if(!pos || a[pos].x + a[pos].y > a[i].x + a[i].y) pos = i;
	}
	double mid = (a[pos].x + a[pos].y) * 1.0 / 2.0;
	for(int i = 1; i <= n; i++) {
		if(a[i].x > mid || a[i].x > m) break;
		m -= a[i].x;
		ans++;
	}
	LL add = m / (a[pos].x + a[pos].y);
	ans += add * 2;
	m -= (a[pos].x + a[pos].y) * add;
	a[n + 1].y = a[pos].x;
	sort(a + 1, a + 2 + n, cmp);
	for(int i = 1; i <= n + 1; i++) {
		if(a[i].y > m) break;
		m -= a[i].x;
		ans++;
	}
	cout << ans;
	return 0;
}

// 8:53 Pass 7 examples
// 记得手造几组要用到按 y 排序的 part 的数据qwq 
