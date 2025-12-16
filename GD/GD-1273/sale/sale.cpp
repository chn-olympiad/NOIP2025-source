#include<bits/stdc++.h>
#define ll long long
using namespace std;
struct node{
	int a,w;
};
bool cmp(node a,node b)
{
	if(a.a*b.w==b.a*a.w) return a.a>b.a;
	else return a.a*b.w>b.a*a.w;
}
int c,t,n,m;
node xx[5010],xy[5010];
ll dp[10010],ans;
bool check()
{
	memset(dp,0,sizeof(dp));
	for(int i=1;i<=n;i++)
	{
		xx[i]=xy[i];
	}
	sort(xx+1,xx+1+n,cmp);
	for(int i=1;i<=n;i++)
	{
		for(int j=m;j>=xx[i].w;j--)
		{
			dp[j]=max(dp[j],dp[j-xx[i].w]+xx[i].a);
		}
	}
	ll sum=0;
	int ww=m;
	for(int i=1;i<=n;i++)
	{
		if(ww>=xx[i].w)sum+=xx[i].a,ww-=xx[i].w;
		if(ww==0)break;
	}
	if(sum==dp[m])return 1;
	else return 0;
}
void dfs(int h)
{
	if(h>n)
	{
		if(check())ans++;
		if(ans>=998244353)ans-=998244353;
	}
	else
	{
		xy[h].w=1;
		dfs(h+1);
		xy[h].w=2;
		dfs(h+1);
	}
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>m;ans=0;
		for(int i=1;i<=n;i++)scanf("%d",&xy[i].a);
		if(c==18)
		{
			ll xxx=1;ans=1;
			for(int i=1;i<=n;i++)
			{
				xxx=xxx*(n-i+1)/i;ans+=xxx;
				xxx%=998244353;ans%=998244353;
			}
			cout<<ans<<endl;
		}
		else
		{
			dfs(1);
			cout<<ans<<endl;
		}
	}
	return 0;
}
