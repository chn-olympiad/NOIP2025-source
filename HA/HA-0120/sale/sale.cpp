#include <bits/stdc++.h>
using namespace std;
int a[5005];
int main()
{
	int c,t,n,m;
	cin >> c >> t;
	for (int i = 1;i <= t;i++)
	{
		cin >> n >> m;
		for (int i = 1;i <= n;i++)
		{
			cin >>a[i];
		}
		int k = pow(2,n); 
		cout << k%998244353 << endl;
	}
	return 0;
}
