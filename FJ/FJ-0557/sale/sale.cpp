#include <bits/stdc++.h>
using namespace std;
#define ll long long
const int N=5e4+5;
ll mod=998244353;
ll n,m,a[N];
ll pw(int a,int b)
{
	if(b==0) return 1;
	if(b==1) return a;
	if(b%2==0)
	{
		ll t=pw(a,b/2);
		return t*t%mod;
	}
	else
	{
		ll t=pw(a,b/2);
		t=t*t%mod;
		return t*a%mod;
	}
}
ll df[N],f[N],ans=0;
struct node{
	ll b,p,a;
} q[N];
int operator<(node a,node b)
{
	if(a.b==b.b) return a.a>b.a;
	return a.b>b.b;
}
void dfs(int p)
{
	if(p==n+1)
	{
		ll lim=0;
		for(int i=1;i<=n;i++)
		{
			for(int j=m;j>=df[i];j--)
			{
				f[j]=max(f[j],f[j-df[i]]+a[i]);
			}
		}
		for(int i=1;i<=m;i++) lim=max(lim,f[i]),f[i]=0;
		for(int i=1;i<=n;i++)
		{
			if(df[i]==1) q[i].b=a[i]*2;
			else q[i].b=a[i];
			q[i].p=i,q[i].a=a[i];
		}
		sort(q+1,q+n+1);
		ll s=0,mm=m;
		for(int i=1;i<=n;i++)
		{
			if(mm>=df[q[i].p])  mm-=df[q[i].p],s+=a[q[i].p];
		}
		if(s>=lim) ans++,ans%=mod;
		return;
	}
	df[p]=1;
	dfs(p+1);
	df[p]=2;
	dfs(p+1);
}
int check()
{
	sort(a+1,a+n+1);
	ll s=0;
	for(int i=1;i<=m/2;i++)
	{
		s+=a[i];
	}
	ll anss=0;
	for(int i=1;i<=n;i++)
	{
		for(int j=m;j>=2;j--)
		{
			f[j]=max(f[j],f[j-2]+a[i]);
		}
	}
	for(int i=2;i<=m;i++)
	{
		if(s<f[i]) return 1;
		f[i]=0;
	}
	return 0;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,T;
	cin >> c >> T;
	while(T--)
	{
		scanf("%d%d",&n,&m);
		int flag=0;
		for(int i=1;i<=n;i++) 
		{
			scanf("%lld",&a[i]);
		}
		if(c==18)
		{
			printf("%lld\n",pw(2,n));
			continue;
		}
		if(c==16)
		{
			printf("%lld\n",pw(2,n)-check());
			continue;
		}
		ans=0;
		dfs(1);
		printf("%lld\n",ans);
		continue;
	}
	return 0;
}

