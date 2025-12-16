#include<bits/stdc++.h>
using namespace std;
#define int long long
const int maxn = 1e5 + 7;
int n, m;
struct node
{
	int x, y;
}a[maxn];
int ans = 0;
bool cmp(node a, node b)
{
	return a.x + a.y < b.x + b.y;
}
int flag1 = 1;
int flag2 = 1;

void dfs(int now, int cost, int tot)
{
	if(cost > m)
	{
		return ;
	}
	if(now == n + 1)
	{
		ans = max(ans, tot);
		return ;
	}
	int tmp = cost;
	for(int i = 0; i <= 20; i++)
	{
		if(i == 0)
		{
			dfs(now + 1, tmp, tot);
		}
		else
		{
			if(i % 2 == 1)
			{
				tmp += a[now].x;
				tot++;
				dfs(now + 1, tmp, tot);
			}
			else
			{
				tmp += a[now].y;
				tot++;
				dfs(now + 1, tmp, tot);
			}
		}
	}
}

signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld", &n, &m);
	for(int i = 1; i <= n; i++)
	{
		scanf("%lld%lld", &a[i].x, &a[i].y);
		if(a[i].x != a[i].y) flag1 = 0;
		if(a[i].x < a[i].y) flag2 = 0;
	}
	sort(a + 1, a + n + 1, cmp);
	if(flag1)
	{
		ans = m / a[1].x;
		cout << ans << endl;
		return 0;
	}
	else if(flag2)
	{
		int tmp = m / (a[1].x + a[1].y);
		ans = tmp * 2;
		m = m - tmp * (a[1].x + a[1].y);
		if(m >= a[1].x)
			ans++;
		cout << ans << endl;
		return 0;
	}
	else
	{
		dfs(1, 0, 0);
		cout << ans << endl;
		return 0;
	}
}
