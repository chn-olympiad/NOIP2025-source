//芳园何青青
//桃李正葱茏
//谁种兰花九百亩 

#include<bits/stdc++.h>
using namespace std;
const int N=5e5+7;
const long long INF=1e18;
const long long mod=998244353;
long long n,m,a[N],w[N],dp[N],ans,c,t;
struct node{
	long long yuan,val,id;
	double xing;
}num[N];

bool cmp(node a,node b)
{
	if(a.xing!=b.xing)return a.xing>b.xing;
	else if(a.yuan!=b.yuan)return a.yuan>b.yuan;
	else return a.id<b.id;
}

void dfs(int dep,int now)
{
	w[dep]=now;
	if(dep==n)
	{
		long long su=0;
		for(int i=1;i<=n;i++)
		{
			num[i].yuan=a[i];
			num[i].xing=a[i]/w[i]*1.0;
			num[i].val=w[i];
			num[i].id=i;
			su+=w[i];
		}
		sort(num+1,num+n+1,cmp);
		long long s=m,sum=0;
		for(int i=1;i<=n;i++)
		{
			if(s>=num[i].val)
			{
				s-=num[i].val;
				sum+=num[i].yuan;
			}
		}
		for(int i=0;i<=m;i++)dp[i]=-INF;
		dp[0]=0;
		for(int i=1;i<=n;i++)
		{
			for(int j=m;j>=num[i].val;j--)
			{
				if(dp[j-num[i].val]==-INF)continue;
				dp[j]=max(dp[j],dp[j-num[i].val]+num[i].yuan);
			}
		}
		long long maxx=0;
		for(int i=0;i<=m;i++)maxx=max(maxx,dp[i]);
		if(maxx==sum)ans++;
		return;
	}
	dfs(dep+1,1);
	dfs(dep+1,2);
}

int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--)
	{
		scanf("%lld%lld",&n,&m);
		long long fl=1;
		ans=0;
		for(int i=1;i<=n;i++)
		{
			scanf("%lld",&a[i]);
			if(i!=1&&a[i]!=a[i-1])fl=0;
		}
		if(n<=10)
		{
			dfs(0,0);
			printf("%lld\n",ans);
		}
		else
		{
			long long ans=1;
			for(int i=1;i<=n;i++)ans=ans*2%mod;
			printf("%lld\n",ans);
		}
	}
	return 0;
}
