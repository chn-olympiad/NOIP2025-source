#include<bits/stdc++.h>
using namespace std;
const int M=998244353;
int n,m;
int a[5100],w[5100];
struct str{
	int a1,w1;
	double xjb;
}s[5100];
long long ans=0;
bool A=true;
bool cmp(str x,str y)
{
	if(x.xjb!=y.xjb)
		return x.xjb>y.xjb;
	return x.a1>y.a1;
}
void bl(int x)
{
	if(x>n)
	{
		for(int i=1;i<=n;i++)
		{
			s[i].xjb=s[i].a1/s[i].w1;
		}
		int dp[m+10];
		memset(dp,0,sizeof(dp));
		for(int i=1;i<=n;i++)
		{
			for(int j=m;j>=w[i];j--)
			{
				dp[j]=max(dp[j-w[i]]+a[i],dp[j]);
			}
		}
		sort(s+1,s+n+1,cmp);
		int sum=0,mo=m;
		for(int i=1;i<=n;i++)
		{
			if(mo>=s[i].w1)
			{
				mo-=s[i].w1;
				sum+=s[i].a1;
			}
		}
		if(sum==dp[m])
		{
			ans++;
			ans%=M;
		}
		return;
	}
	for(int i=1;i<=2;i++)
	{
		w[x]=i;
		s[x].a1=a[x];
		s[x].w1=i;
		bl(x+1);
	}
}
int main() {
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int C,T;
	scanf("%d%d",&C,&T);
	while(T--)
	{
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;i++)
		{
			scanf("%d",&a[i]);
			if(i>2&&a[i]!=a[i-1])	A=false;
		}
		ans=0;
		if(n<=10)
		{
			bl(1);
			printf("%lld\n",ans);
			continue;
		}
		if(A)
		{
			ans=1;
			for(int i=1;i<=n;i++)
				ans=(ans*2)%M;
			printf("%lld\n",ans);
			continue;
		}
		if(m==2*n-1)
		{
			ans=1;
			for(int i=1;i<=n;i++)	ans=(ans*2)%M;
			ans-=1;
			if(ans<0)	ans+=M;
			for(int i=1;i<=n;i++)
			{
				w[i]=2;
				s[i].a1=a[i];
				s[i].w1=2;
				s[i].xjb=s[i].a1/s[i].w1;
			}
			int dp[m+10];
			memset(dp,0,sizeof(dp));
			for(int i=1;i<=n;i++)
			{
				for(int j=m;j>=w[i];j--)
				{
					dp[j]=max(dp[j-w[i]]+a[i],dp[j]);
				}
			}
			sort(s+1,s+n+1,cmp);
			int sum=0,mo=m;
			for(int i=1;i<=n;i++)
			{
				if(mo>=s[i].w1)
				{
					mo-=s[i].w1;
					sum+=s[i].a1;
				}
			}
			if(sum==dp[m])
			{
				ans++;
				ans%=M;
			}
			printf("%lld",ans);
			continue;
		}
	}
	return 0;
}

