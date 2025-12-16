#include <bits/stdc++.h>
using namespace std;
#define int long long

int n,m,f[105][105];
struct node
{
	int x,y;
}a[100005];
bool cmp(node x,node y)
{
	return x.x < y.x;
} 

signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin >> n >> m;
	for (int i = 1;i <= n;i++) 
	{
		cin >> a[i].x >> a[i].y;
	}
	if (n <= 100 && m <= 100)
	{
		for (int i = 1;i <= n;i++)
		{
			for (int j = 0;j <= m;j++) f[i][j] = f[i-1][j];
			int cnt = 1,s = a[i].x;
			while (s <= m)
			{
				for (int j = m;j >= s;j--)
				{
					f[i][j] = max(f[i][j],f[i-1][j-s]+cnt);
				}
				cnt++;
				if (cnt%2 == 0) s += a[i].y;
				else s += a[i].x;
			}
		}
		int mx = 0;
		for (int i = 1;i <= n;i++)
		{
			for (int j = 0;j <= m;j++)
			{
				mx = max(mx,f[i][j]);
			}
		}
		cout << mx;
		return 0;
	}
	int mn = a[1].x+a[1].y;
	for (int i = 2;i <= n;i++)
	{
		mn = min(mn,a[i].x+a[i].y);
	}
	int cnt = m/mn*2;
	m %= mn;
	sort(a+1,a+n+1,cmp);
	for (int i = 1;i <= n;i++)
	{
		if (m < a[i].x) break;
		m -= a[i].x;
		cnt++;
	}
	cout << cnt;
	
	return 0;
}
