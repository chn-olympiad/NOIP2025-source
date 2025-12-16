#include <bits/stdc++.h>
using namespace std;
const int MAXN = 1e5 + 5;
struct node
{
	long long x,y;
}ss[MAXN];
inline bool cmp(const node tmpa,const node tmpb)
{
	return tmpa.x < tmpb.x;
}
int main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n;
	long long m,mincost = 1e18,ans = 0,pre = 0;
	cin >> n >> m;
	for (int i = 1; i <= n; i++)
	{
		cin >> ss[i].x >> ss[i].y;
		mincost = min(mincost,ss[i].x + ss[i].y);
	}
	sort(ss + 1,ss + n + 1,cmp);
	for (int i = 1; i <= n + 1; i++)
	{
		ans = max(ans,(i - 1) + 2ll * (m - pre) / mincost);
		pre += ss[i].x;
	}
	cout << ans << '\n';
	return 0;
}
/*
2 10
4 1
3 3

3 15
1 7
2 3
3 1
*/
