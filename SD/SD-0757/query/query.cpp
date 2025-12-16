#include <bits/stdc++.h>
using namespace std;
unsigned long long a[50005],mod = 1;
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdin);
	int n;
	cin >> n;
	for(int i = 1;i <= n;i++)
	{
		cin >> a[i];
	}
	for(int i = 1;i <= 60;i++)
	{
		mod *= 2;
	}
	int q;
	cin >> q;
	while(q--)
	{
		int x,y;
		cin >> x >> y;
		unsigned long long ans = 0;
		for(int i = 1;i <= n;i++)
		{
			unsigned long long maxa = -1e18;
			for(int l = x;l <= y;l++)
			{
				unsigned long long sum = 0;
				for(int j = max(1,i - l + 1);j <= i;j++)
				{
					if(j == max(1,i - l + 1))
					{
						for(int k = j;k <= min(n,j + l - 1);k++)
						{
							sum = (sum + a[k]) % mod;
						}
					}
					else
					{
						sum = (sum - a[j - 1] + mod) % mod;
						sum = (sum + a[j + l - 1]) % mod;
					}
					maxa = max(maxa,sum) % mod;
				}
			}
			if(i == 1)
			{
				ans = maxa % mod;
			}
			else
			{
				ans = ans ^ (maxa * i) % mod;
			}
		}
		cout << ans << "\n";
	}
	return 0;
}
