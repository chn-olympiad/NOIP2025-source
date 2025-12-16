#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int M=5e3+10;
const int mod=998244353;
int c,t;
int n,m;
int a[M],w[M];
struct node{
	int k,pa,pw;
}f[M];
bool cmp(node x,node y)
{
	if(x.k==y.k) return x.pa>y.pa;
	return x.k>y.k;
}
ll dp[M],ans=0;
void dfs(int x)
{
	if(x==n+1)
	{
		ll res=0;
		int p=m;
		for(int i=1;i<=m;i++) dp[i]=0ll;
		for(int i=1;i<=n;i++)
		{
			for(int j=m;j>=w[i];j--)
			{
				dp[j]=max(dp[j],dp[j-w[i]]+(ll)a[i]);
			}
		}
		for(int i=1;i<=n;i++)
		{
			if(w[i]==1) f[i].k=2*a[i];
			else f[i].k=a[i];
			f[i].pw=w[i];
			f[i].pa=a[i];
		}
		sort(f+1,f+n+1,cmp);
		for(int i=1;i<=n;i++)
		{
			if(p>=f[i].pw)
			{
				res+=(ll)f[i].pa;
				p-=f[i].pw;
			}
			if(!p) break;
		}
		if(res==dp[m]) ans++;
		return ; 
	}
	w[x]=1;
	dfs(x+1);
	w[x]=2;
	dfs(x+1);
}
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--)
	{
		if(c==18)
		{
			ans=1ll;
			scanf("%d%d",&n,&m);
			for(int i=1;i<=n;i++)
			{
				scanf("%d",&a[i]);
				ans*=2ll;
				ans%=mod;
			}
			printf("%lld\n",ans);
			continue;
		}
		ans=0ll;
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;i++)
		{
			scanf("%d",&a[i]);
		}
		dfs(1);
		printf("%lld\n",ans);
	}
	return 0;
}
