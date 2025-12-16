#include<bits/stdc++.h>
using namespace std;
#define int long long
int n,q,a[50005],pre[50005];
signed main()
{
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin >> n;
	for(int i = 1; i <= n; i++)
	{
		cin >> a[i];
		pre[i] = pre[i-1]+a[i];
	}
	cin >> q;
	while(q--)
	{
		int l,r;
		cin >> l >> r;
		unsigned long long ans = 0;
		for(int i = 1; i <= n; i++)
		{
			int maxn = -1e18;
			for(int j = l; j <= r; j++)
			{
				for(int k = max(1ll,i-j+1); k <= i; k++)
				{
					maxn = max(maxn,pre[min(n,k+j-1)]-pre[k-1]);
				}
			}
			unsigned long long res = i*maxn;
			ans ^= res;
		}
		cout << ans << '\n'; 
	}
	return 0;
}
