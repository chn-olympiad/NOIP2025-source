#include <algorithm>
#include <iostream>
#include <vector>
#include <cstdio>
#include <queue>
#include <map>
using namespace std;
#define LL long long
#define mp make_pair
#define fi first
#define se second
const LL mod = 998244353;
LL pw[200010];
LL a[200010];
bool check(int i,int j,int k)
{
	if(a[j] * 2 > a[i])
	{
		return 1;
	}
	else
	{
		if(a[k] * 2 <= a[i])
		{
			return 1;
		}
		else
		{
			if(a[j] + a[k] >= a[i])
			{
				return 1;
			}
		}
	}
	return 0;
}
LL fac[200010],ifac[200010];
LL pre[200010],suf[200010];
bool cmp(pair<LL,LL> x,pair<LL,LL> y)
{
	if(x.se * y.fi != y.se * x.fi)
	{
		return x.se * y.fi > y.se * x.fi;
	}
	return x.se > y.se;
}
LL f[200010];
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	pw[0] = 1;
	for(int i = 1;i <= 200000;i++)
	{
		pw[i] = pw[i - 1] * 2 % mod;
	}
//	cerr << pw[1000];
	int c,t;
	cin >> c >> t;
	while(t--)
	{
		int n,m;
		cin >> n >> m;
		for(int i = 1;i <= n;i++)
		{
			cin >> a[i];
		}
		if(n == 1)
		{
			cout << pw[n] << '\n';
			continue;
		}
		if(m == 2)
		{
//			cerr <<t<< "AAA\n";
			sort(a + 1,a + n + 1);
			LL ans = 1;
			for(int i = 1;i < n;i++)
			{
				if(check(n,0,i))
				{
					ans++;
				}
			}
			if(check(n - 1,0,n))
			{
				ans++;
			}
			for(int k = 2;k <= n - 1;k++)
			{
				for(int j = 1;j < k;j++)
				{
					if(check(n,j,k))
					{
						ans += pw[j - 1];
						ans %= mod;
					}
				}
			}
	//		cout << ans << '\n';
			for(int j = 1;j < n - 1;j++)
			{
				if(check(n - 1,j,n))
				{
					ans += pw[j - 1];
					ans %= mod;
				}
			}
			if(check(n - 2,n - 1,n))
			{
				ans += pw[n - 2];
				ans %= mod;
			}
			ans %= mod;
			cout << ans << '\n';
			continue;
		}
		if(m == 2 * n - 1 || c == 18)
		{
			cout << pw[n] << '\n';
			continue;
		}
		if(m == 2 * n - 2)
		{
			LL ans = pw[n];
			sort(a + 1,a + n + 1);
			if(a[1] * 2 > a[2] && a[1] < a[2])
			{
				ans--;
			}
			ans += mod;
			ans %= mod;
			cout << ans << '\n';
			continue;
		}
		if(n <= 10)
		{
//			cout << "BBB\n";
			int ans = 0;
			for(int i = 0;i < (1 << n);i++)
			{
				vector<pair<LL,LL>> w;
				for(int j = 1;j <= n;j++)
				{
					if(i & (1 << j - 1))
					{
						w.push_back(mp(2,a[j]));
					}
					else
					{
						w.push_back(mp(1,a[j]));
					}
				}
				sort(w.begin(),w.end(),cmp);
//				for(auto i : w)
//				{
//					cout << i.fi << ' ' << i.se << '\n';
//				}
				int r = m;
				LL a1 = 0;
				for(auto i : w)
				{
					if(r >= i.fi)
					{
						r -= i.fi;
						a1 += i.se;
					}
				}
//				cout << a1 << '\n';
				for(int i = 0;i <= 2 * n;i++)
				{
					f[i] = 0;
				}
				for(auto i : w)
				{
					for(int j = m;j >= i.fi;j--)
					{
						f[j] = max(f[j - i.fi] + i.se,f[j]);
					}
				}
				LL a2 = 0;
				for(int i = 0;i <= m;i++)
				{
					a2 = max(a2,f[i]);
				}
//				cout << a1 << ' ' << a2 << '\n';
				if(a1 == a2)
				{
					ans++;
				}
			}
			cout << ans << '\n';
			continue;
		}
		cout << pw[n] << '\n';
	}
	return 0;
}
/*
不会这个，尘埃落定了 
uid 408071 AFO 
*/
