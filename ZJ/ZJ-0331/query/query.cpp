#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define ull unsigned long long
#define pb push_back
#define gc getchar()
#define pll pair<ll,ll>
#define val first
#define id second
const ll maxn=1e5+1010;
const ull mod=18446744073709551615,INF=1e18+1010;
inline void read(ll &x)
{
	ll w=1;
	x=0;char ch=gc;
	while(ch<'0'||ch>'9')
	{
		if(ch=='-')w=-1;
		ch=gc;
	}
	while(ch>='0'&&ch<='9')x=(x<<1)+(x<<3)+(ch^48),ch=gc;
	x*=w;
}
ll n;
ll a[maxn];
ll sum[maxn];
ll ans[maxn];
ll q;
ull pr;
ll l,r;
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	read(n);
	for(int i=1;i<=n;i++)read(a[i]);
	for(int i=1;i<=n;i++)sum[i]=sum[i-1]+a[i];
	//for(int i=1;i<=n;i++)printf("%lld\n",sum[i]);
	read(q);
	while(q--)
	{
		read(l);read(r);
		for(int i=1;i<=n;i++)ans[i]=-INF;
		for(int i=1;i<=n;i++)
		{
			for(int len=l;len<=r&&i+len-1<=n;len++)
			{
				for(int p=i;p<=i+len-1;p++)
				{
					ans[p]=max(ans[p],sum[i+len-1]-sum[i-1]);
				}
			}
		}
		//for(int i=1;i<=n;i++)printf("%lld %lld\n",i,ans[pr]);
		pr=ans[1];
		for(int i=2;i<=n;i++)
		{
			pr=pr^(i*ans[i]);
		}
		cout<<pr<<"\n";
	}
	return 0;
}
/*
4
2 4 -5 1
3
1 2

*/