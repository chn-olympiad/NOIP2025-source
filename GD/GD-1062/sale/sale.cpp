#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll a[5005],n,m;
ll lx[5005];
struct AC
{
	double z;
	ll id;
}b[5005];
ll c[5005],d[5005],ans;
bool cmp(AC a1,AC a2)
{
	if(a1.z==a2.z)
	{
		if(a[a1.id]==a[a2.id]) return a1.id<a2.id;
		return a[a1.id]>a[a2.id];
	}
	return a1.z>a2.z;
}
bool cmp2(ll a,ll b)
{
	return a>b;
}
void dfs(ll x)
{
	if(x>n)
	{
		ll c1=0,c2=0;
		for(ll i=1;i<=n;i++) 
		{
			b[i].id=i,b[i].z=a[i]*1.0/lx[i];
			if(lx[i]==2) c[++c1]=a[i];
			else d[++c2]=a[i];
		}
		sort(b+1,b+n+1,cmp);
		sort(c+1,c+c1+1,cmp2);
		sort(d+1,d+c2+1,cmp2);
		ll z=0,k=m;
		for(ll i=1;i<=n;i++)
		{
			if(k>=lx[b[i].id])
			{
				k-=lx[b[i].id];
				z+=a[b[i].id];
			}
		}
		for(ll i=0;i<=c2;i++)
		{
			ll u=0;
			for(ll j=1;j<=min(m,i);j++) u+=d[j];
			for(ll j=1;j<=min(c1,(m-i)/2);j++) u+=c[j];
			if(u>z) return;
		}
		ans++;
	}
	else
	{
		lx[x]=1;
		dfs(x+1);
		lx[x]=2;
		dfs(x+1);
	}
}
void solve()
{
	ans=0;
	scanf("%lld%lld",&n,&m);
	for(ll i=1;i<=n;i++) scanf("%lld",&a[i]);
	dfs(1);
	printf("%lld\n",ans);
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ll c,t;
	scanf("%lld%lld",&c,&t);
	while(t--) solve();
}
