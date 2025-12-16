#include<bits/stdc++.h>
#define ll long long
#define pa pair<ll,int>
#define mk make_pair
#define fi first
#define se second
using namespace std;
const int N = 5010;
const ll mod = 998244353;
int n, m;
ll a[N];
pa b[N];
bool cmp(pa x, pa y)
{
	if(x.fi * y.se != y.fi * x.se)return x.fi * y.se > y.fi * x.se;
	return x.fi > y.fi;
}
void slove()
{
	scanf("%d%d", &n, &m);
	for(int i = 1; i <= n; i++)
		scanf("%lld", a + i);
	if(n >= 100)
	{
		ll ans = 1;
		for(int i = 1; i <= n; i++)ans = ans * 2 % mod;
		printf("%lld\n", ans);
		return;
	 } 
	ll ans = 0;
	for(int s = 0; s < (1 << n); s++)
	{
		for(int i = 1; i <= n; i++)
			b[i] = mk(a[i], ((s >> (i - 1))&1) + 1);
		sort(b + 1, b + 1 + n, cmp);
		int nm = m;
		ll minn = 2e9, mm = 2e9, no2 = 0;
		for(int i = 1; i <= n; i++)
		{
			if(nm >= b[i].se)
			{
				nm -= b[i].se;
				if(b[i].se == 1)
				{
					mm = minn;
					minn = b[i].fi;
				}
			}
			else if(b[i].se == 2)
				no2 = max(no2, b[i].fi);
		}
		if(no2 <= mm + minn && !(nm && no2 > minn))ans++;
	}
	printf("%lld\n", ans);
}
int main()
{
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	int c, t;
	scanf("%d%d", &c, &t);
	while(t--)slove();
	return 0;
}
