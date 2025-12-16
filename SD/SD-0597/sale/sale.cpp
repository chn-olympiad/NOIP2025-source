#include <bits/stdc++.h>
using namespace std;
int c, t, n, m, a[5005], sum = 1;
bool seime = true, smaller = false;
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin >> c >> t;
	for(int i = 1; i <= t; i++)
	{
		cin >> n >> m;
		for(int j = 1; j <= n; j++)
		{
			cin >> a[j];
			if(a[j] != a[j - 1] && j - 1 >= 1)
			{
				seime = false;
			}
		}
		sort(a + 1, a + 1 + n); 
		if(seime)
		{
			cout << m / a[1];
			continue;
		}
		if(a[n - m] / 2 < a[n - m - 1])
		{
			smaller = true;
		}
		if(smaller)
		{
			for(int i = m; i <= n; i++)
			{
				sum *= 2;
				sum %= 998244353;
			}
		}
		else
		{
			for(int i = 1; i <= n; i++)
			{
				sum *= 2;
				sum %= 998244353;
			}
		}
		cout << sum;
		n = 0, m = 0, sum = 0, seime = true, smaller = false;
		memset(a, 0, sizeof(a));
	}
	
	return 0;
}
