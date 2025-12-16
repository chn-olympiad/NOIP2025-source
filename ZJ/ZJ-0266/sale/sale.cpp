#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,m;
int a[550001];
int mod=998244353;
struct node{
	int num,k;
}b[550001];
int vis[550001];
int ans;
bool cmp(node x,node y)
{
	if(x.num*y.k==y.num*x.k)
	{
		return x.k>y.k;
	}
	return x.num*y.k>y.num*x.k;
}
void dfs(int x)
{
	if(x==n+1)
	{
		int i;
		for(i=1;i<=n;i++)
		{
			b[i]={a[i],vis[i]};
		}
		sort(b+1,b+1+n,cmp);
		int km=m,ans1=10000000000,ans2=10000000000,ans3=0;
		for(i=1;i<=n;i++)
		{
			if(km>=b[i].k)
			{
				km-=b[i].k;
				if(b[i].k==1)
				{
					if(b[i].num<=ans1)
					{
						ans2=ans1;
						ans1=b[i].num;
					}
					else if(b[i].num<=ans2)
					{
						ans2=b[i].num;
					}
				}
			}
			else
			{
				if(b[i].k==2)
				{
					ans3=max(ans3,b[i].num);
				}
			}
		}
		if(km==1)
		{
			if(ans1>=ans3)ans++;
		}
		else
		{
			if(ans1+ans2>=ans3)
			{
				ans++;
			}
		}
		return;	
	}
	vis[x]=1;
	dfs(x+1);
	vis[x]=2;
	dfs(x+1);
}
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
//	freopen("sale2.in","r",stdin);
//	freopen("sale2.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int i,j;
		cin>>n>>m;
		int f1=1,f2=1;
		for(i=1;i<=n;i++)
		{
			cin>>a[i];
			if(a[i]<=5e8)f2=0;
			if(i>=2&&a[i]!=a[i-1])f1=0;
		}
		sort(a+1,a+1+n);
		ans=1;
		for(i=1;i<=n;i++)
		{
			ans=ans*2%mod;
		}
		if(m==1||f1==1||m==2*n-1)
		{
			cout<<ans<<"\n";
			continue;
		}
		else if(m==2)
		{
			for(i=1;i<=n;i++)
			{
				for(j=i+1;j<=n;j++)
				{
					if(a[i]==a[n]||a[j]==a[n])continue;
					if(a[i]+a[j]<a[n]&&a[j]*2>a[n]);
					{
						ans--;
					}
				}
			}
			for(i=1;i<=n;i++)
			{
				if(a[i]<a[n]&&a[i]*2>a[n])
				{
					ans--;
				}
			}
			cout<<(ans+mod)%mod<<'\n';
		}
		else if(m==2*n-2)
		{
			if(2*a[1]>a[2])ans=(ans+mod-1)%mod;
			cout<<ans<<'\n';
		}
		else
		{
			ans=0;
			dfs(1);
			cout<<ans<<'\n';
		}
	}
	return 0;
}
/*
rp++
oNo
100+32+?+30=162+？<1=
准备AFO
WHK，我来了
一年就当荒废了吧
高二了，没救了，2=收场吧
等以后打ACM吧
*/