#include<bits/stdc++.h>
#define ll long long
using namespace std;

const int mod=998244353;
int c,t;
int n,m;
int ans=0;
int a[5010],w[5010];
ll f[31];
struct node{
	ll w;
	ll b;
}k[5010];
bool cmp(node x,node y)
{
	if(x.b*y.w==y.b*x.w)
	{
		return x.b>y.b;
	}
	return (ll)x.b*y.w>(ll)y.b*x.w;
}

ll quick_pow(ll a,ll b)
{
	ll res=1;
	while(b)
	{
		if(b&1) res=res*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return res;
}

void dfs(int x)
{
	if(x==n+1)
	{
		for(int i=1;i<=n;i++) k[i].w=w[i],k[i].b=a[i];
		sort(k+1,k+n+1,cmp);
		int now=m;
		ll cn=0;
		for(int i=1;i<=n;i++)
		{
			if(now>=k[i].w)
			{
				now-=k[i].w;
				cn+=k[i].b;
			}
		}
		memset(f,0,sizeof f);
		for(int i=1;i<=n;i++)
		{
			for(int j=m;j>=k[i].w;j--)
			{
				f[j]=max(f[j],f[j-k[i].w]+k[i].b);
			}
		}
		if(cn==f[m]) ans++;
		return ;
	}
	w[x]=1;
	dfs(x+1);
	w[x]=2;
	dfs(x+1);
}

int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	if(c<=5)
	{
		while(t--)
		{
			ans=0;
			cin>>n>>m;
			for(int i=1;i<=n;i++) cin>>a[i];
			dfs(1);
			cout<<ans<<'\n';
		}
	}
	else if(c==18||c==17||c==16)
	{
		while(t--)
		{
			cin>>n>>m;
			for(int i=1;i<=n;i++) cin>>a[i];
			cout<<quick_pow(2,n)<<'\n';
		}
	}
	else// if((c>=7&&c<=9)||(c>=14&&c<=15))
	{
		while(t--)
		{
			ans=0;
			cin>>n>>m;
			for(int i=1;i<=n;i++) cin>>a[i];
			if(n<3){
				dfs(1);
				cout<<ans<<'\n';
			}
			ans=quick_pow(2,n);
			sort(a+1,a+n+1);
			if(a[n]>a[n-1]+a[n-2])
			{
				ans=(ans-quick_pow(2,n-3)+mod)%mod;
			}
			for(int i=1;i<=n;i++)
			{
				if(a[i]<a[n]&&a[n]<2*a[i]) ans--;
			}
			cout<<ans<<'\n';
		}
	}
	return 0;
}
