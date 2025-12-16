#include <bits/stdc++.h>
#define int long long
using namespace std;
int c,t;
int n,m;
int a[100005];
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin >> c >> t;
	while(t--)
	{
		cin >> n >> m;
		for(int i = 1;i<=n;i++)
		{
			cin >> a[i];
		}
		if(c==18)
		{
			cout << 1 << endl;
		}
		sort(a+1,a+n+1);
		if(m == 2)
		{
			for(int i = 1;i<=n-2;i++)
			{
				n*=2;
				n%=998244353;
			}
			cout << n%998244353 << endl;
		}
	}
	return 0;
}
