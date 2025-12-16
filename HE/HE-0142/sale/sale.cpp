#include<bits/stdc++.h>
using namespace std;
#define int long long
#define db double
const int M=2e4+10,mod=998244353;
int c,t,n,m,dp[M],ans,ans1;
struct node
{
	int a,w,pr,id;
}ca[M];
bool cmp1(node x,node y)
{
	if(x.pr==y.pr)return x.a>y.a;
	return x.pr>y.pr;
}
bool cmp2(node x,node y)
{
	return x.id<y.id;
}
void dfs(int x)
{
	if(x==n+1)
	{
		sort(ca+1,ca+n+1,cmp1);
		int mm=m;
		for (int i=1;mm&&i<=n;i++)
		{
			if(mm>=ca[i].w)
			{
				mm-=ca[i].w;
				ans1=(ans1+ca[i].a);
			}
		}
		for (int i=1;i<=n;i++)
		{
			for (int j=m;j>=ca[i].w;j--)
			{
				dp[j]=max(dp[j],dp[j-ca[i].w]+ca[i].a);
			}
		}
		if(ans1>=dp[m])ans++,ans%=mod;
		for (int i=0;i<=m;i++)dp[i]=0;
		sort(ca+1,ca+n+1,cmp2);
		ans1=0;
		return;
	}
	ca[x].w=1;
	ca[x].pr=ca[x].a;
	dfs(x+1);
	ca[x].w=2;
	ca[x].pr=ca[x].a/2;
	dfs(x+1);
}
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>m;
		for (int i=1;i<=n;i++)
		{
			cin>>ca[i].a;
			ca[i].id=i;
		}
		if(n<=40)
		{
			dfs(1);
			cout<<ans<<"\n";
			ans=0;
		}
		
	}
	return 0;
}
