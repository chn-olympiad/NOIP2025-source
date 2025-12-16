#include<bits/stdc++.h>
using namespace std;
const int maxn = 5e4 + 5;
int n,q;
long long a[maxn],sum[maxn],st[maxn][20];
long long js(int h)
{
	long long ans = 0;
	for(int i = 1; i <= h; i++)
	{
		ans += ~(i * sum[h]); 
	}
	return abs(ans);	
}
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin >> n;
	for(int i = 1; i <= n; i++)
	{
		cin >> a[i];
		sum[i] += sum[i - 1] + a[i];
		st[i][0] = sum[i] - sum[i - 1];
	}
	cin >> q;
	for(int i = 1; i <= log2(n); i++)
	{
		for(int j = 1; j <= n - (1 << i); j++)
		{
			st[j][i] = max(st[j][i - 1],st[j + (1 << i)][i - 1]);
		}
	}
	while(q--)
	{
		int l,r;
		cin >> l >> r;
		if(l == r)
		{
			cout << js(l) << endl;
		}
		else
		{
			for(int i = 1; i <= h; i++)
			{
				ans += ~(i * sum[h]); 
			} 
			cout << ans << endl;
		}
	}
	return 0;
}
