#include<bits/stdc++.h>
#define INF 0x3f3f3f3f3f3f3f3fLL
#define ll long long
#define ull unsigned long long
using namespace std;
ll n,m,a[50005],st[20][50005],vlg[50005],b[3005][3005];
void init()
{
	for(ll i = 2;i <= n;i++)
		vlg[i] = vlg[i >> 1] + 1;
	for(ll i = 0;i <= n;i++)
		st[0][i] = a[i];
	for(ll k = 1;(1 << k) <= n;k++)
		for(ll i = 0;i + (1 << k) - 1 <= n;i++)
			st[k][i] = min(st[k - 1][i],st[k - 1][i + (1 << (k - 1))]);
}
ll query(ll l,ll r)
{
	ll t = vlg[(r - l + 1)];
	return min(st[t][l],st[t][r - (1 << t) + 1]);
}
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%lld",&n);
	for(ll i = 1;i <= n;i++)
		scanf("%lld",&a[i]),a[i] += a[i - 1];
	scanf("%lld",&m);
	memset(b,-0x3f,sizeof b);
	for(ll i = 1;i <= n;i++)
		for(ll j = i;j <= n;j++)
		{
			for(ll k = i;k <= j;k++)
				b[k][j - i + 1] = max(b[k][j - i + 1],a[j] - a[i - 1]);
		}
	for(ll i = 1;i <= m;i++)
	{
		ll L,R;
		scanf("%lld%lld",&L,&R);
		ull ans = 0;
		for(ll i = 1;i <= n;i++)
		{
			ll tmp = -INF;
			for(ll j = L;j <= R;j++)
				tmp = max(tmp,b[i][j]);
			ans = ans ^ (ull)(i * tmp);
		}
		printf("%llu\n",ans);
	}
	return 0;
}