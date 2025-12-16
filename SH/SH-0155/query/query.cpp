#include<iostream>
#include<cstring>
#define int long long
using namespace std;

const int NR = 50005;
int n, q, a[NR], s[NR], k[NR];
int d[3005][3005];

signed main()
{
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	scanf("%lld",&n);
	for(int i = 1; i <= n; i++)
	{
		scanf("%lld",&a[i]);
		s[i] = s[i-1] + a[i];
	}
	for(int i = 1; i <= n; i++)
	{
		for(int len = 1; len <= n; len++)
		{
			d[i][len] = -1e18;
			for(int l = max(1ll, i-len+1); l <= i&&l+len-1<=n; l++)
			{
				int r = l+len-1;
				d[i][len] = max(d[i][len], s[r]-s[l-1]);
			}
		}
	}
	
	scanf("%lld",&q);
	for(int i = 1; i <= q; i++)
	{
		for(int i = 1; i <= n; i++) k[i] = -1e18;
		int L, R;
		scanf("%lld%lld",&L,&R);
		if(q == 1 || n >= 8000)
		{
			for(int len = L; len <= R; len++)
			{
				for(int j = 1; j <= n; j++)
				{
					for(int l = max(1ll,j-len+1); l <= j && l+len-1 <= n; l++)
					{
						int r = l+len-1;
						k[j] = max(k[j], s[r]-s[l-1]);
					}
				}
			}
		}
		else
		{
			for(int i = 1; i <= n; i++) k[i] = -1e18;
			for(int i = 1; i <= n; i++)
			{
				for(int len = L; len <= R; len++)
				{
					k[i] = max(k[i], d[i][len]);
				}
			}
		}
		
		unsigned long long ans = k[1];
		for(int i = 2; i <= n; i++)
		{
			ans ^= (i*k[i]);
		}
		cout << ans << endl;
	}
	return 0;
}
