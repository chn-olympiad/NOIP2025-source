#include <bits/stdc++.h>
using namespace std;

int mod = 998244353;
long long a[5005]; 
long long jc[5005],ny[5005];

long long ksm(long long x,long long t)
{
	long long now = 1;
	while(t)
	{
		if(t & 1) now *= x;
		x *= x;
		now %= mod;
		x %= mod;
		t /= 2;
	}
	return now;
}

int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	cin >> c >> t;
	jc[0] = 1;
	for(int i = 1;i <= 5000;i++)
	{
		jc[i] = jc[i - 1] * i;
		jc[i] %= mod;
		ny[i] = ksm(jc[i],mod - 2);
	}
	for(int s = 1;s <= t;s++)
	{
		int n,m;
		cin >> n >> m;
		for(int i = 1;i <= n;i++) cin >> a[i];
		sort(a + 1,a + n + 1);
		a[n + 1] = 3e9;
		long long ans = ksm(2,n);
		for(int i = 2;i <= n - 1;i++)
		{
			long long mul = 1;
			for(int j = 0;j <= i - 1;j++)
			{
				mul %= mod;
				int l = i,r = n;
				while(l < r)
				{
					int mid = (l + r) / 2;
					if(a[mid] <= a[i] + a[j]) l = mid + 1;
					else r = mid;	
				}
				int st = l;
				l = i,r = n;
				while(l < r)
				{
					int mid = (l + r) / 2;
					if(a[mid] >= 2 * a[i]) r = mid - 1;
					else l = mid;	
					if(l == r - 1) 
					{
						if(a[r] < 2 * a[i]) l = r;
						else r = l;
					}
				}
				int en = l;
				int t = m - 3 - n + st;
				for(int k = st;k <= en;k++)
				{
					t++;
					if(t < 0 || t > n - i + k - en - 1)
					{
						continue;
					} 
					ans -= mul * jc[n - i + k - en - 1] % mod * ny[t] % mod;
					ans %= mod;
				}
				if(j) mul *= 2;
			}
		}
		cout << (ans + mod) % mod << endl;
	}
	return 0;
}
