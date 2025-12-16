#include<bits/stdc++.h>
using namespace std;
int n,m,c,t;
int a[1000000];
int res = 1;
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin >> c >> t;
	for(int cnt = 1;cnt<=t;cnt++)
	{
		cin >> n >> m;
		for(int i = 1;i<=n;i++)
		{
			cin >> a[i];
		}
		for(int i = 1;i<=n;i++)
		{
			res*=2;
			res%= 998244353;
		}
		cout << res << endl;
		res = 1;
	}
	return 0;
}