#include<bits/stdc++.h>
using namespace std;
const int N=1145141,mod=998244353;
typedef long long ll;
int a[N],w[N];
int n,m;
ll ans=0,dp[N];
struct node{
	int a,w;
	double aw;
}t[N];
bool cmp(node a,node b)
{
	if(a.aw==b.aw)
	  return a.a>b.a;
	return a.aw>b.aw;
}
ll qsm(int p,int x)
{
	if(p==0)
	  return 1;
	if(p==1)
	  return x;
	ll c=qsm(p/2,x);
	c=c*c%mod;
	if(p&1)
	  c=c*x%mod;
	return c%mod;
}
int check()
{
	for(int i=1;i<=m;i++)
		  dp[i]=0;
		for(int i=1;i<=n;i++)
		{
			for(int j=m;j>=w[i];j--)
			{
				dp[j]=max(dp[j],dp[j-w[i]]+a[i]);
			}
		}
		ll sum1=0,sum=0;
		for(int i=1;i<=m;i++)
		{
			sum1=max(sum1,dp[i]);
		}
		for(int i=1;i<=n;i++)
		{
			t[i].aw=a[i]*1.0/w[i];
			t[i].a=a[i];
			t[i].w=w[i];
		}
		sort(t+1,t+1+n,cmp);
		int m1=m;
		for(int i=1;i<=n;i++)
		{
			if(m1>=t[i].w)
			{
				m1-=t[i].w;
				sum+=t[i].a;
			}
			if(m1==0)
			  break;
		}
		if(sum1==sum)
		  return 1;
		return 0;
}
void Firefly(int p)
{
	if(p>n)
	{
		if(check())
		  ans++;
		return ;
	}
	w[p]=1;
	Firefly(p+1);
	w[p]=2;
	Firefly(p+1);
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,T;
	scanf("%d%d",&c,&T);
	while(T)
	{
		T--;
		ans=0;
		scanf("%d%d",&n,&m);
		int f=1;
		for(int i=1;i<=n;i++)
		{
			scanf("%d",&a[i]);
			if(i!=1&&a[i]!=a[i-1])
			  f=0;
		}
		if(f==1||n>=40)
		{
			if(f==1)
			  printf("%lld\n",qsm(n,2));
			else
			{
				ans=qsm(n,2);
				for(int i=1;i<=n;i++)
				{
					w[i]=2;
				}
				if(!check())
				  ans--;
				printf("%lld\n",ans);
			}
			continue;
		}
		Firefly(1);
		printf("%lld\n",ans);
	}
	return 0;
 } 
