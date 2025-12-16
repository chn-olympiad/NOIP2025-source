#include<bits/stdc++.h>
#define LL long long
using namespace std;
const int N = 1e5 + 10;
LL n, m, summ = 2e18, ans1, ans2, m1, sum, ans, id, cnt;
struct Node
{
	int x, y;
	bool operator <(const Node &w) const
	{
		if(x != w.x) return x < w.x;
		return y < w.y;
	}
}a[N];
int main()
{
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	cin >> n >> m;
	m1 = m;
	for(int i = 1; i <= n; i ++)
		scanf("%d%d", &a[i].x, &a[i].y);
	sort(a + 1, a + n + 1);
	for(int i = 1; i <= n; i ++)
		if(summ > a[i].x + a[i].y) summ = a[i].x + a[i].y, id = i;
	for(int i = 1; i <= n; i ++)
		if(m1 >= a[i].x) ans1 ++, m1 -= a[i].x;
	ans = max(ans, ans1);
	for(int i = 0; i <= n; i ++)
	{
		m1 = m, ans2 = 0, cnt = i;
		sum += a[i].x, m1 -= sum;
		if(id <= i) m1 += a[id].x, cnt = i - 1;
		ans2 += (m1 / summ) * 2 + cnt, m1 %= summ;
		if(m1 >= a[id].x) ans2 ++;
		ans = max(ans, ans2);
	}
	cout << ans << endl;
	return 0;
}
