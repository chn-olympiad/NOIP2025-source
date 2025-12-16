#include<bits/stdc++.h>
using namespace std;
const int maxn = 1004;
#define int unsigned long long
int a[maxn];
int sum[maxn];
int n, q;
int ans[maxn];
signed main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin >> n >> q;
	for(int i = 1; i <= n; i++)
		cin >> a[i];
	for(int i = 1; i <= n; i++)
	{
		sum[i] = sum[i - 1] + a[i];
	}
	while(q--)
	{
		int L, R;
		cin >> L >> R;
		for(int i = 1; i <= n; i++)
		{
			for(int l = 1; l <= i; l++)
			{
				for(int r = i; r <= n; r++)
				{
					if(r - l + 1 > R || r - l + 1 < L) continue; 
					ans[i] = max(ans[i], sum[r] - sum[l - 1]);		
				}
			}	
		}
		int tmp1 = ans[1];
		for(int i = 2; i <= n; i++)
		{
			tmp1 = tmp1 ^ (i * ans[i]);
		}
		cout << tmp1 << endl;
	}
	return 0;
}
