#include<bits/stdc++.h>
#define MX 1000000
#define int long long
using namespace std;
int n,a[MX + 10],q,l,r,sum[MX + 10],len,num,ans[MX + 10];
const int mod = (1 << 64);
signed main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin >> n;
	for (int i = 1;i <= n;i++)
	{
		cin >> a[i];
		sum[i] = sum[i - 1] + a[i];
	}
	cin >> q;
	for (int i = 1;i <= q;i++)
	{
		cin >> l >> r;
		queue<int> Q;
		len = l;
		for (int i = 1;i + len - 1 <= n;i++)
		{
			num = sum[i + len - 1] - sum[i - 1];
			if (Q.empty() || num <= Q.front())
			{
				Q.push(num);
			}
			else if (num > Q.front())
			{
				while(!Q.empty())
				{
					Q.pop();
				}
				Q.push(num);
			}
			ans[i] = Q.front();
			Q.pop();
		}
		for (int i = n - len + 1;i <= n;i++)
		{
			ans[i] = Q.front();
		}
		int t = 0;
		for (int i = 1;i <= n;i++)
		{
			t ^= (i * ans[i]) % mod;
		}
		cout << t << '\n';
	}
	return 0;
}
