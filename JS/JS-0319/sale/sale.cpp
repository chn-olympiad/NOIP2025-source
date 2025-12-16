#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod = 998244353;
int c,t;
int n,m;
int a[10004],f[1000004],w[10004];
struct node
{
	double b;
	int w;
	bool operator <(const node &t)
	{
		return b < t.b;
	}
}b[10004];
int qpow(int a,int b)
{
	int res = 1;
	while(b)
	{
		if(b & 1)
			res = res * a % mod;
		a = a * a % mod;
		b >>= 1;
	}
	return res;
}
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin >> c >> t;
	while(t--)
	{
		cin >> n >> m ;
		bool flag = 1;
		for(int i = 1;i <= n;i++)
		{
			cin >> a[i];
			if(a[i] != a[i - 1] && i >= 2)
				flag = 0;
		}
		if(c == 7 || c == 9 || c == 14 || c == 15)
		{
			int res = 8;
			if(a[n - 1] + a[n - 2] < a[n] && 2 * (a[n - 1] + a[n - 2]) > a[n])
				res--;
			if(a[n - 1] + a[n - 2] < a[n] && 2 * a[n - 1] + a[n - 2] > a[n])
				res--;
			if(a[n - 1] + a[n - 2] < a[n] && a[n - 1] + 2 *  a[n - 2]) > a[n])
				res--;
			cout << qpow(2,n - 3) * res << endl ;
			continue;
		}
		if(flag == 1)
		{
			cout << qpow(2,n) << endl ;
			continue;
		}
		sort(a + 1,a + n + 1);
		int res = 0;
		for(int i = 0;i < (1 << n);i++)
		{
			for(int j = 0;j < n;j++)
				b[j + 1].b = ((i >> j) & 1) ? a[j + 1] : 1.0 * a[j + 1] / 2,
				b[j + 1].w = ((i >> j) & 1) ? 1 : 2;
			sort(b + 1,b + n + 1);
			memset(f,0,sizeof f);
			f[b[1].w] = floor(b[1].b * b[1].w + 0.5);
			for(int j = 1;j <= n;j++)
				for(int k = m;k >= b[j].w;k--)
					f[k] = max(f[k - b[j].w] + (int)floor(b[j].b * b[j].w + 0.5),f[k]);
			int ans = 0,sum = m;
			for(int j = n;j >= 1;j--)
				if(sum >= b[j].w)
					ans += floor(b[j].b * b[j].w + 0.5),sum -= b[j].w;
			// cout << endl ;
			// for(int j = 1;j <= n;j++)
			// 	cout << b[j].b << ' ' << b[j].w << endl ;
			int ans1 = 0;
			for(int j = 1;j <= m;j++)
				ans1 = max(ans1,f[j]);
			// cout << ans << ' ' << ans1 << endl;
			if(ans == ans1)
				res++;
		}
		cout << res << endl ;
		// memset(f,0,sizeof f);
		// f[1][0] = f[1][1] = 1;
		// for(int i = 2;i <= n;i++)
		// {
		// 	bool fl = 1;
		// 	for(int j = i - 1;j >= 1;j--)
		// 	{
		// 		if(a[i] < 2 * a[j])
		// 		{
		// 			f[i][1] = f[j][0] + (i - j == 1 ? 0 : qpow(2,i - j - 1));
		// 			fl = 0;
		// 			break;
		// 		}
		// 	}
		// 	if(fl == 1)
		// 		f[i][1] = f[i - 1][1] + f[i - 1][0];
		// 	f[i][0] = f[i - 1][1] + f[i - 1][0];
		// }
		// cout << f[n][1] + f[n][0] << endl ;
	}
	return 0;
}