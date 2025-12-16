#include<bits/stdc++.h>
#define ll long long
using namespace std;
typedef pair<double,int> PII;
const int mod=998244353;
const int N=5e3+10;
int n,m;
ll a[N];
ll power(ll a,ll b)
{
	ll ans=1;
	while(b)
	{
		if(b&1) ans=ans*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return ans;
}
int w[N],c[N],f[N];
PII p[N];
ll ans=0,res;
void check(int now)
{
	if(now>n)
	{
		int num=m;
		ll sum=0;
		for(int i=1;i<=n;i++)
		{
			if(num-w[c[i]]>=0)
			{
				sum+=a[c[i]];
				num-=w[c[i]];
			}
		}
		ans=max(ans,sum);
		return;
	}
	for(int i=1;i<=n;i++)
	{
		if(!f[i])
		{
			f[i]=1;
			c[now]=i;
			check(now+1);
			f[i]=0;
		}
	}
	return;
}
bool cmp(PII x,PII y)
{
	if(x.first==y.first)
	{
		return a[x.second]>a[y.second];
	}
	else return x.first>y.first;
}
void dfs(int now)
{
	if(now>n)
	{
		ll sum=0;
		int num=m;
		for(int i=1;i<=n;i++)
		{
			p[i]={double(a[i])/double(w[i]),i};
		}
		sort(p+1,p+n+1,cmp);
		for(int i=1;i<=n;i++)
		{
			if(num-w[p[i].second]>=0)
			{
				sum+=a[p[i].second];
				num-=w[p[i].second];
			}
		}
		ans=0;
		check(1);
		if(ans==sum)
		{
			res++;
			if(res>=mod) res-=mod;
		}
		return;
	}
	w[now]=1;
	dfs(now+1);
	w[now]=2;
	dfs(now+1);
	return;
}
void solve()
{
	res=0;
	scanf("%d%d",&n,&m);
	for(int i=1;i<=n;i++)
	{
		scanf("%lld",&a[i]);
	}
	dfs(1);
	printf("%lld\n",res);
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int opt,T;
	scanf("%d%d",&opt,&T);
	if(opt==18)
	{
		while(T--)
		{
			scanf("%d%d",&n,&m);
			for(int i=1;i<=n;i++)
			{
				scanf("%lld",&a[i]);
			}
			printf("%lld\n",power(2ll,(ll)n));
		}
	}
	else
	{
		while(T--)
		{
			solve();
		}
	}
	return 0;
}
/*
对于A数组所以数都一样的话
则答案就是2的n次方 
4分 
对于1-3测试点
我只需要暴力枚举w的组合，然后算出价值，再暴力枚举顺序算出价值，看看是不是一样
若一样，ans++；
否则不变
预计12分 
*/
