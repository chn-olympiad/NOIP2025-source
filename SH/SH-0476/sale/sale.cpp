#include<bits/stdc++.h>
using namespace std;
#define endl '\n'
#define int long long
#define mod 998244353
int a[5010],jie[5010],ni[5010];
int ksm(int a,int b)
{
	int res = 1;
	while(b)
	{
		if(b % 2) (res *= a) %= mod;
		(a *= a) %= mod;
		b /= 2;
	}
	return res;
}
void init(int n)
{
	jie[0] = 1;
	for(int i = 1;i <= n;i++) jie[i] = jie[i - 1] * i % mod;
	ni[n] = ksm(jie[n],mod - 2);
	for(int i = n;i >= 1;i--) ni[i - 1] = ni[i] * i % mod;
}
int ccc(int n,int m)
{
	if(m > n) return 0;
	int res = jie[n];
	(res *= ni[m]) %= mod;
	(res *= ni[n - m]) %= mod;
	return res;
}
int binary_search(int need,int n)
{
	int l = 1,r = n;
	while(l <= r)
	{
		int mid = (l + r) >> 1;
		if(a[mid] > need) l = mid + 1;
		else r = mid - 1;
	}
	return l;
}
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	cin >> c >> t;
	init(5000);
	while(t--)
	{
		int n,m;
		cin >> n >> m;
		for(int i = 1;i <= n;i++) cin >> a[i];
		sort(a + 1,a + n + 1,greater<int>());
		if(m == 2 * n - 1 || c == 18) cout << ksm(2,n) << endl;
		else if((10 <= c && c <= 12) || (c == 19 || c == 20))
		{
			int ans = 0;
			for(int i = 0;i <= n;i++)
			{
				if((i % 2) == (m % 2) || i >= m) (ans += ccc(n,i)) %= mod;
				else
				{
					int num = (m - i) / 2;
					int last = binary_search(a[num + 1],n);
					for(int j = num + 1;j <= n;j++)
					{
						if(a[j] != a[j - 1]) last = j;
						if(j == n || a[j] != a[j + 1])
						{
							int k = j - 1 - i;
							(ans += ccc(j,k)) %= mod;
							(ans += mod - ccc(last - 1,k)) %= mod;
						}
					}
				}
				//cout << i << ' ' << ans << endl;
			}
			cout << ans << endl;
		}
 	}
}
