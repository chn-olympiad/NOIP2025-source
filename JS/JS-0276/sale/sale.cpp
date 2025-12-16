#include<bits/stdc++.h>
#define INF 0x3f3f3f3f3f3f3f3fLL
#define ll long long
using namespace std;
const ll mod = 998244353;
ll n,m,a[5005],pw[5005],C[5005][5005];
struct node{
	ll v,p;
}b[5005];
bool cmp(node A,node B)
{
	return A.v / A.p > B.v / B.p;
}
void solve()
{
	scanf("%lld%lld",&n,&m);
	for(ll i = 1;i <= n;i++)
		scanf("%lld",&a[i]),a[i] *= 2;
	ll ans = 0;
	for(ll S = 0;S < (1LL << n);S++)
	{
		for(ll i = 1;i <= n;i++)
		{
			b[i].v = a[i];
			b[i].p = ((S >> (i - 1)) & 1) ? 2 : 1;
			//cerr<<b[i].v<<" "<<b[i].p<<endl;
		}//cerr<<endl;
		ll w = 0;
		for(ll G = 0;G < (1LL << n);G++)
		{
			ll sum = 0,cs = 0;
			for(ll i = 1;i <= n;i++)
				if((G >> (i - 1)) & 1)
					sum += b[i].p,cs += b[i].v;
			//cerr<<G<<sum<<cs<<endl;
			if(sum <= m)
				w = max(w,cs);
		}
		//cerr<<w<<endl;
		sort(b + 1,b + 1 + n,cmp);
		ll tmp = m,ts = 0;
		for(ll i = 1;i <= n;i++)
			if(b[i].p <= tmp)
				tmp -= b[i].p,ts += b[i].v;
		//cerr<<ts<<endl;
		if(ts == w)
		{
			for(ll i = 1;i <= n;i++)
				cerr<<(((S >> (i - 1)) & 1) ? 2 : 1);
			cerr<<endl;
			ans++;
		}
	}
	printf("%lld\n",ans);
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ll C,T;
	scanf("%lld%lld",&C,&T);
	while(T--) solve();
	return 0;
}