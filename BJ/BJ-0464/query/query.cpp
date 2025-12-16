#include <bits/stdc++.h>
using namespace std;

int n,q;
long long k[500005],a[50005],s[50005];

signed main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin >> n;
	unsigned long long mod = 1ull;
	for (int i = 1;i <= 63;i++) mod *= 2;
	for (int i = 1;i <= n;i++)
	{
		cin >> a[i];
		s[i] = s[i-1]+a[i];
	}
	cin >> q;
	while (q--)
	{
		memset(k,-0x3f,sizeof k);
		int l,r;
		cin >> l >> r;
		for (int i = 1;i <= n;i++)
		{
			for (int j = i+l-1;j <= i+r-1;j++)
			{
				if (j > n) break;
				for (int x = i;x <= j;x++)
				{
					k[x] = max(k[x],s[j]-s[i-1]);
				}
			}
		}
		long long ans = 0;
		for (int i = 1;i <= n;i++) 
		{
			ans ^= (i*k[i])%mod;
		}
		cout << ans << "\n";
	}
	
	return 0;
}
