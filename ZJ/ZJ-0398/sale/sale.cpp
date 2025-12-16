#include<bits/stdc++.h>
#define ll long long
const ll mod=998244353;
using namespace std;
int c,t,n,m;
ll a[10005],f[10005];
double x[10005],y[10005];
ll ans;
ll qpow(ll a,ll n)
{
	ll s=1;
	while(n)
	{
		if(n%2) s=s*a%mod;
		n=n/2;
		a=a*a%mod;
	}
	return s;
}
bool cmp(double x,double y)
{
	return x>y;
}
void dfs(int k)
{
	if(k>n)
	{
		ll M=m,s=0;
		int l1=0,l2=0,k1=1,k2=1;
		for(int i=1;i<=n;i++)
			if(f[i]==1) x[++l1]=a[i];
			else y[++l2]=a[i];
		sort(x+1,x+l1+1,cmp);
		sort(y+1,y+l2+1,cmp);
		while(k1<=l1&&k2<=l2&&M>0)
		{
			if(x[k1]>y[k2]/2.0&&M>=1) M--,s+=x[k1],k1++;
			else if(x[k1]<y[k2]/2.0&&M>=2) M-=2,s+=y[k2],k2++;
			else if(x[k1]>=y[k2]&&M>=1) M--,s+=x[k1],k1++;
			else if(x[k1]<=y[k2]&&M>=2) M-=2,s+=y[k2],k2++;
			if(M==1&&k1<=l1) M-=1,s+=x[k1],k1++;
		}
		int p=1;
		if(M==1&&k1>1&&k2<=l2&&x[k1-1]<y[k2]) p=0;
		if(M==0&&k1>2&&k2<=l2&&x[k1-1]+x[k1-2]<y[k2]) p=0;
		ans+=p;
		return;
	}
	f[k]=1;
	dfs(k+1);
	f[k]=2;
	dfs(k+1);
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--)
	{
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;i++) scanf("%lld",&a[i]);
		if(c==18)
		{
			printf("%lld\n",qpow(2,n));
			continue;
		}
		ans=0;
		dfs(1);
		printf("%lld\n",ans);
	}
	return 0;
}
