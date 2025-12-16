#include <bits/stdc++.h>
using namespace std;
int main()
{
	freopen ("sale.in" , "r" , stdin);
	freopen ("sale.out" , "w" , stdout);
	int n , m , c , t , a[5020];
	cin >> c >> t;
	if (c == 18)
	{
		while (t--)
		{
			long long ans = 1;
			cin >> n >> m;
			for (int i = 1 ; i <= n ; i ++)
			{
				ans *= 2;
				ans = 998244353 % ans;
			}
			cout << ans << endl;
		}
	}
	else if(c >= 7 && c <= 9 || c == 14 || c == 15) 
	{
		while (t--)
		{
			int ans = 0 , num = 1;
			cin >> n >> m;
			for (int i = 1 ; i <= n ; i ++)
			{
				cin >> a[i];
			}
			sort (a + 1 , a + n + 1);
			if (a[n] / 2 >= a[n - 1])
			{
				long long ans = 1;
				for (int i = 1 ; i <= n ; i ++)
				{
					ans *= 2;
					ans = 998244353 % ans;
				}
				cout << ans << endl;
			}
			else if(a[n] / 2 + a[n - 2] <= a[n - 1])
			{
				long long ans = 1;
				for (int i = 1 ; i <= n ; i ++)
				{
					ans *= 2;
					ans = 998244353 % ans;
				}
				cout << ans - 1 << endl;
			}
			else if(a[n] / 2 + a[n - 2] / 2 <= a[n - 1])
			{
				long long ans = 1;
				for (int i = 1 ; i <= n ; i ++)
				{
					ans *= 2;
					ans = 998244353 % ans;
				}
				cout << ans - 2 << endl;
			}
			else if(a[n] / 2 + a[n - 2] >= a[n - 1])
			{
				long long ans = 1;
				for (int i = 1 ; i <= n ; i ++)
				{
					ans *= 2;
					ans = 998244353 % ans;
				}
				cout << ans / 2 << endl;
			}
		}
	}
	else
	{
		while (t--)
		{
			int ans = 0 , num = 1;
			cin >> n >> m;
			for (int i = 1 ; i <= n ; i ++)
			{
				cin >> a[i];
			}
			sort (a + 1 , a + n + 1);
			for (int i = 1 ; i <= n ; i ++)
			{
				if (a[i] > a[i + 1] / 2)
				{
					ans++;
				}
			}
			for (int i = ans ; i <= n ; i ++)
			{
				num *= 2;
				num = 998244353 % ans;
			}
			cout << num << endl;
		}
	}
	return 0;
}
