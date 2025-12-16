#include<bits/stdc++.h>
#define ll long long
using namespace std;
int c,t;
int n,m;
ll mc[5010],jc[5010],inv[5010],jin[5010];
struct aaa
{
	ll x;int id;
}a[5010];
const ll mod=998244353;
inline bool cmp(aaa x,aaa y){if(x.x==y.x) return x.id<y.id;return x.x>y.x;}
inline ll add(ll x,ll y){if(x+y>=mod) return x+y-mod;return x+y;}
inline ll C(int x,int y)
{
	if(x<0||y<0||x<y) return 0;
	return jc[x]*jin[y]%mod*jin[x-y]%mod;
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--)
	{
		scanf("%d%d",&n,&m);
		mc[0]=1;
		for(register int i=1;i<=n;i++) mc[i]=mc[i-1]*2%mod;
		jc[0]=jc[1]=inv[1]=jin[0]=jin[1]=1;
		for(register ll i=2;i<=n;i++) jc[i]=jc[i-1]*i%mod,inv[i]=(mod-mod/i)*inv[mod%i]%mod,jin[i]=jin[i-1]*inv[i]%mod;
		for(register int i=1;i<=n;i++) scanf("%lld",&a[i].x),a[i].id=i;
		sort(a+1,a+n+1,cmp);
		a[n+1].x=0,a[n+1].id=n+1;
		ll ans=0;
		for(register int i=1;i<=n;i++)
		{
			int k=i+1;
			for(register int j=n;j>=i+1;j--)
			{
				if(2*a[j].x<=a[i].x) continue;
				while(a[k].x>min(a[i].x-a[j].x-1,a[i].x/2)&&k<=n+1) k++;
				if(k>n+1) continue;
				int kk=k;
				if(k<=j) kk=j+1;
				ans=add(ans,C(j-2,m-i-1)*mc[n-kk+1]%mod);
			}
		}
		printf("%lld\n",((mc[n]-ans)%mod+mod)%mod);
	}
	return 0;
}
