#include<bits/stdc++.h>
using namespace std;
#define int long long
int n,a[50005],q,sum[50005],s[50005];
unsigned long long ans;
signed main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin >> n;
	for(int i = 1;i <= n;i++) 
	{
		cin >> a[i];
		sum[i] = sum[i-1]+a[i];
	}
	cin >> q;
	while(q--)
	{
		ans = 0;
		int l,r;
		cin >> l >> r;
		for(int i = 1;i <= n;i++) s[i] = 0;
		for(int i = l;i <= r;i++)
		{
			for(int j = 1;j <= n-i+1;j++)
			{
				int k = j+i-1;
				for(int x = j;x <= k;x++) s[x] = max(s[x],sum[k]-sum[j-1]);
			}
		}
		for(int i = 1;i <= n;i++) ans ^= (i*s[i]);
		cout << ans << "\n";
	}
	return 0;
}

