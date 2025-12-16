#include<bits/stdc++.h>
#define MX 1000000
#define mod 998244353
using namespace std;
int n,m,c,T,a[MX + 10],ans,b[MX + 10],cnt,mx,dp[MX + 10],tmp;
struct node
{
	int x;
	int num;
	int id;
	bool operator < (const node & a) const
	{
		if (num == a.num)
		{
			if (x == a.x)
			{
				return id < a.id;
			}
			return x > a.x;
		}
		return num > a.num;
	}
}d[MX + 10];
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin >> c >> T;
	while (T--)
	{
		cin >> n >> m;
		tmp = m;
		cnt = ans = 0;
		mx = -1;
		for (int i = 0;i < n;i++)
		{
			cin >> a[i];
		}
		for (int S = 0;S < (1 << n);S++)
		{
			m = tmp;
			for (int i = 0;i <= m;i++)
			{
				dp[i] = 0;
			}
			int t = 0;
			for (int i = 0;i < n;i++)
			{
				if ((S >> i) & 1)//为2元 
				{
					d[i].num = a[i];
					d[i].x = 2;
				}
				else //为1元
				{
					d[i].num = a[i] * 2;
					d[i].x = 1; 
				}
				d[i].id = i;
			}
			sort(d,d + n);//按照性价比从大到小排序 
			for (int i = 0;i < n;i++)
			{
				if (m >= d[i].x)
				{
					m -= d[i].x;
					t += d[i].num >> (2 - d[i].x);
				}
			}
			m = tmp;
			for (int i = 0;i < n;i++)
			{
				for (int j = m;j >= d[i].x;j--)
				{
					dp[j] = max(dp[j],dp[j - d[i].x] + (d[i].num >> (2 - d[i].x)));
				}
			}
			for (int i = 0;i <= m;i++)
			{
				dp[m] = max(dp[m],dp[i]);
			}
			if (t == dp[m])
			{
				ans++;
			}
		}
		cout << ans << '\n';
	}
	return 0;
}
