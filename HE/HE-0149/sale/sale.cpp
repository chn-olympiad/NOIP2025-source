#include<bits/stdc++.h>
#define int long long
using namespace std;
int c, t, n, m, sum=1;
int a[1000000];
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin >> c >> t;
	while(t--)
	{
		cin >> n >> m;
		for(int i=1;i<=n;i++)
		{
			cin >> a[i];
			sum = (sum * 2) % 998244353;
		}
		cout << sum;
	}
	return 0;
}
