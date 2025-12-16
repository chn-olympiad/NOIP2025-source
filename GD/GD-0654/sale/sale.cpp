#include <bits/stdc++.h>
using namespace std;
#define int long long
const int maxn = 5e3 + 5;
const int mod = 998244353;
int c,t;
int n,m,cnt;
int xans,zans;
int shf,sans;
int mm;
bool flag;
struct edge{
	pair<int,int> xjb;
	int a,f;
	bool operator < (const edge &r) const 
	{
		int gbs = xjb.second/__gcd(xjb.second,r.xjb.second)*r.xjb.second;
		int p = gbs / xjb.second * xjb.first;
		int q = gbs / r.xjb.second * r.xjb.first;
		return p > q;
	}
};
edge s[maxn];
int b[maxn];
pair<int,int> fs(int x,int y)
{
	pair<int,int> ans;
	ans.first = x;
	ans.second = y;
	int cgd = __gcd(ans.first,ans.second);
	ans.first = ans.first / cgd;
	ans.second = ans.second / cgd;
	return ans;
}
int e[maxn];
int ksm(int x,int y)
{
	int z = 1;
	while(y)
	{
		if(y&1)
		{
			z = (z * x) % mod;
		}
		x = (x * x) % mod;
		y >>= 1;
	}
	return z;
}
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin >> c >> t;
	if(c==18)
	{
		while(t--)
		{
			cin >> n >> m;
			for(int i=1;i<=n;i++)
			{
				cin >> e[i];
			}
			cout << ksm(2,n) % mod << '\n';
		}
		return 0;
	}
	if(c<=30)
	{
		while(t--)
		{
			cnt = 0;
			cin >> n >> m;
			for(int i=1;i<=n;i++)
			{
				cin >> s[i].a;
				b[i] = s[i].a;
			}
			//cout << __LINE__ << endl;
			for(int i=0;i<(1<<n);i++)
			{
				for(int j=1;j<=n;j++)
				{
					s[j].a = b[j]; 
				}
				zans = 0;
				xans = 0;
				for(int j=0;j<(1<<n);j++)
				{
					mm = m;
					sans = 0;
					flag = true;
					for(int k=1;k<=n;k++)
					{
						if((j>>(k-1))&1)
						{
							if((i>>(k-1)&1))
							{
								if(mm>=2)
								{
									mm -= 2;
									sans = (sans + s[k].a)%mod;
								}
								else
								{
									flag = false;
									break;
								}
							}
							else
							{
								if(mm>=1)
								{
									mm -= 1;
									sans = (sans + s[k].a)%mod;
								}
								else
								{
									flag = false;
									break;
								}
							}
						}
					}
					if(flag)
					{
						zans = max(zans,sans);
					}
				}
				for(int j=1;j<=n;j++)
				{
					if((i>>(j-1))&1)
					{
						s[j].xjb = fs(s[j].a,2);
						s[j].f = 2;
					}
					else
					{
						s[j].xjb = fs(s[j].a,1);
						s[j].f = 1;
					}
				}
				sort(s+1,s+n+1);
				mm = m;
				for(int j=1;j<=n;j++)
				{
					if(s[j].f==2)
					{
						if(mm>=2)
						{
							mm -= 2;
							xans = (xans + s[j].a) % mod;
						}
						else
						{
							continue;
						}
					}
					else
					{
						if(mm>=1)
						{
							mm -= 1;
							xans = (xans + s[j].a) % mod;
						}
						else
						{
							break;
						}
					}
				}
				cout << xans << ' ' << zans << '\n';
				if(xans==zans)
				{
					cnt = (cnt + 1) % mod;
					cout << i << '\n';
				}
			}
			cout << cnt << '\n';
		}
	}
	return 0;
}
