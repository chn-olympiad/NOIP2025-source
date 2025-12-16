#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

const int mod = 998244353;
const int MAXN = 5005;
const int MAXM = MAXN * 2;

ll qpow(ll a,ll b)
{
	ll res = 1,base = a;
	while(b)
	{
		if(b & 1) res = res * base % mod;
		base = base * base % mod;
		b >>= 1;
	}
	return res;
}

ll a[MAXN];

struct Info
{
	double rat;
	ll orig,id;
}b[MAXN];

bool cmp(Info x,Info y)
{
	if(x.rat != y.rat) return x.rat > y.rat;
	if(x.orig != y.orig) return x.orig > y.orig;
	return x.id < y.id;
}

map<ll,ll> mp;

int c,t;

ll n,m;

ll dp[MAXM];

ll read()
{
	int f = 1;
	ll res = 0;
	char c = getchar();
	while(c < '0' || c > '9')
	{
		if(c == '-') f = -1;
		c = getchar();
	}
	while('0' <= c && c <= '9')
	{
		res = res * 10 + (c - '0');
		c = getchar();
	}
	return res * f;
}

int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	
	c = read();
	t = read();
	
	while(t--)
	{
		n = read();
		m = read();
		for(int i = 1;i <= n;i++)
			a[i] = read();
		
		if(0 <= c && c <= 5) // bf,0 = 1yuan,1 = 2yuan
		{
			ll ans = 0;
			for(int mask = 0;mask < (1 << n);mask++)
			{
				memset(dp,0,sizeof(dp));
				for(int i = 1;i <= n;i++)
				{
					b[i].id = i;
					b[i].orig = a[i];
					b[i].rat = (double)a[i] * (((1 << (i - 1)) & mask) ? 0.50 : 1.00);
					//cerr<<(((1 << (i - 1)) & mask) ? 2 : 1)<<" ";
				}
				//cerr<<"\n";
				sort(b + 1,b + 1 + n,cmp);
				ll tmp = 0;
				ll rem = m;
				for(int i = 1;i <= n;i++)
				{
					ll c = ((1 << (b[i].id - 1)) & mask) ? 2ll : 1ll;
					if(rem >= c)
					{
						//fprintf(stderr,"ratio : %.2lf original : %lld id : %lld now costs : %lld\n",b[i].rat,b[i].orig,b[i].id,c);
						rem -= c;
						tmp += b[i].orig;
					}
					//cerr<<rem<<" remaining\n";
					if(!rem) break;
				}
				//cerr<<tmp<<"-1-\n";
				for(int i = 1;i <= n;i++)
				{
					ll lycc = (((1 << (b[i].id - 1)) & mask) ? 2ll : 1ll);
					for(int j = m;j >= lycc;j--)
						dp[j] = max(dp[j],dp[j - lycc] + b[i].orig);
				}
				//cerr<<dp[m]<<"-2-\n";
				if(tmp >= dp[m]) ans = (ans + 1ll) % mod;
			}
			printf("%lld\n",ans);
		}
		else if(c == 18 || (10 <= c && c <= 12) || (19 <= c && c <= 20)) printf("%lld\n",qpow(2,n));
	}
	
	return 0;
}
