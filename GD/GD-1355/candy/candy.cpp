#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N = 100001;
struct node
{
	int x, y, z, cnt;
}a[N];
bool cmp1(node x, node y)
{
	return x.x < y.x;
}
bool cmp2(node x, node y)
{
	if(x.cnt == y.cnt)
	{
		return x.y > y.y;
	}
	return x.cnt < y.cnt;
}
int n, m, CNT = 0, ans = 0;
signed main()
{
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	cin >> n >> m;
	for(int i = 1; i <= n; i++)
	{
		cin >> a[i].x >> a[i].y;
		a[i].cnt = a[i].x + a[i].y;
		a[i].z = i;
	}
	sort(a + 1, a + 1 + n, cmp2);
	int x = a[1].x, y = a[1].y, z = a[1].z;
	sort(a + 1, a + 1 + n, cmp1);
	//cout << "\n" << tmp << "\n";
	for(int i = 1; i <= n; i++)
	{
		//cout << a[i].x << " ";
		if(a[i].z == z)
		{
			continue;
		}
		if(m >= a[i].x)
		{
			m -= a[i].x;
			CNT++;
		}
		//cout << a[i].x << " ";
		int M = m;
		int ANSS = CNT;
		int gg = (M / (x + y));
		M -= gg * (x + y);
		if(M >= x)
		{
			ANSS++;
		}
		ANSS += 2 * gg;
		//cout << " " << m << " " << ANSS << "\n";
		ans = max(ans, ANSS);
	}
	//cout << "\n" << ans << "\n" << x << "\n";
	cout << ans;
}
