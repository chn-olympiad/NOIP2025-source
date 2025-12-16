#include<iostream>
#include<algorithm>
#include<cstdio>
#define ll long long
using namespace std;
const ll mod=998244353;
bool cmp(ll x,ll y){
	return x>y;
}
ll ksm(ll a,ll b)
{
	ll res=1;
	while(b)
	{
		if(b&1)
			res=res*a%mod;
		b>>=1;
		a=a*a%mod;	
	}
	return res;
}
struct plo{
	ll a,b;
	int id;
}q[1003];
bool cmpp(plo x,plo y){
	if(x.a/x.b!=y.a/y.b)
		return x.a/x.b>y.a/y.b;
	if(x.a!=y.a)
		return x.a>y.a;
	return x.id<y.id;
}
ll a[1003];
int b[1003];
ll dp[100][100];
int c,t;
ll n,m;
ll ans; 
void dfs(int x)
{
	if(x==n+1)
	{
		ll shu=0;
		int now=m;
		for(int i=1;i<=n;i++)
			q[i]={a[i],b[i],i};
		sort(q+1,q+1+n,cmpp);
		for(int i=1;i<=n;i++)
		{
			if(now>=q[i].b)
			{
				now-=q[i].b;
				shu+=q[i].a;
			}
		}
		for(int i=1;i<=n+1;i++)
		for(int j=0;j<=m;j++)
			dp[i][j]=0;
		for(int i=1;i<=n;i++)
		for(int j=0;j<=m;j++)
		{
			dp[i+1][j]=max(dp[i+1][j],dp[i][j]);
			dp[i+1][j+b[i]]=max(dp[i+1][j+b[i]],dp[i][j]+a[i]);
		}
		if(shu==max(dp[n+1][m-1],dp[n+1][m]))
		{
			ans++;
		}
		return;
	}
	b[x]=1;
	dfs(x+1);
	b[x]=2;
	dfs(x+1);
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		ans=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
			a[i]*=2;
		}
		if(c==18)
		{
			cout<<ksm(2,n)<<endl;
			continue;
		}
		if(c>=7)
		{
			sort(a+1,a+1+n,cmp);
			ans=ksm(2,n);
			for(int i=2;i<=n;i++)
			{
				if(a[i]>a[1]/2)
					ans=(ans+mod-1)%mod;
				for(int j=i+1;j<=n;j++)
				{
					if(a[i]+a[j]<a[1]&&a[i]>a[1]/2&&a[i]!=a[1])
					{
						ans=(ans+mod-ksm(2,n-j))%mod;
					}
					
				}
			}
			
			cout<<ans<<endl;
			continue;
		}
		dfs(1);
		cout<<ans<<endl;
	}
	return 0;
}
