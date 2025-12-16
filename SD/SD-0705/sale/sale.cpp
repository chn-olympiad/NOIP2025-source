#include <bits/stdc++.h>
using namespace std;
const int mod = 998244353;
#define int long long
int c, t, n, m, a[1000005], p[1000005], k, pri[10005]; 
bool cmp(int A, int B)
{
	if(a[A]*pri[B] != a[B]*pri[A]) return a[A]*pri[B] > a[B]*pri[A];
	if(a[A] != a[B]) return a[A] > a[B];
	return A<B; 
}
int fpow(int x, int y)
{
	if(y == 0) return 1;
	if(y == 1) return x;
	int t = fpow(x, y>>1)%mod;
	if(y&1) return t*t%mod*x%mod;
	return t*t%mod;
}
signed main()
{
	freopen("sale.in", "r", stdin);	
	freopen("sale.out", "w", stdout);	
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin >> c >> t;
	if(c <= 5)
	{
		while(t--)
		{
			cin >> n >> m;
			int ans = 0;
			for(int i = 0; i < n; i++)
			{
				cin >> a[i];
				p[i] = i;
			}
			sort(a, a+n);
			for(int i = 0; i < (1<<n); i++)
			{
				int m2 = m, yp = 0, l111 = 1000000, l112 = 1000000, l2 = 1000000;
				k = i;
				for(int j = 0; j < n; j++)
					if(k&(1<<j)) pri[j] = 1;
					else pri[j] = 2;
//			cout << i << ':';
//			for(int j = 0; j < n; j++)
//			{
//				cout << pri[j] << ' ';
//			}
//			cout <<"???\n";
				sort(p, p+n, cmp);
				for(int j = 0; j < n; j++)
				{
					int x = p[j];
					int px = pri[x];
					if(m2 >= px)
					{
						m2 -= px;
						yp += a[x];
						if(px == 1)
						{
							l111 = l112;
							l112 = x;
						}
					}
					else if(px == 2 && l2 == 1000000) l2 = x;
				}
				if(l111 == 1000000 && l112 == 1000000)
				{
					ans++;
//					cout << i << ' ' << l111 << ' ' << l112 <<' ' << m<< '\n';
					continue;
				}
				if(m2) l111 = 1000000;
				if(l2 == 1000000 || a[l2] <= a[l111]+a[l112])
				{
//					cout << i << ' ' << l2 << "!\n";
					ans++;
				}
			}
//		cout << "OK?";
			cout << ans << '\n';
		}
		return 0;
	}
	if(c == 7 || c == 8 || c == 9 || c == 13 || c == 14)
	{
		while(t--)
		{
			int ans = 0;
			cin >> n >> m;
			for(int i = 1; i <= n; i++)
				cin >> a[i];
			sort(a, a+n);
			for(int i = 1; i <= n; i++) //最大的1位置 
			{
				if(i == n)
				{
					ans += pow(2, n-1);
					ans %= mod;
					continue;
				}
				if(2*a[i]<=a[n])
				{
					ans += pow(2, i-1); 
					continue;
				}
				for(int j = i-2; j >= 0; j--) //第二大1位置 
				{
					if(a[j]+a[i] >= a[n])
					{
						ans += pow(2, j-1);
					}
				}
			}
			cout << ans%mod << '\n';
		}
		return 0; 
	}
	if(c == 16 || c == 18)
	{
		while(t--)
		{
			cin >> n >> m;
			for(int i = 1; i <= n; i++)
				cin >> a[i];
			cout << pow(2, n) << '\n'; 
		}
	}
	if(c == 17)
	{
		while(t--)
		{
			cin >> n >> m;
			for(int i = 1; i <= n; i++)
				cin >> a[i];
			
		}
	}
}
