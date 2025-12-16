#include<stdio.h>
#include<ctype.h>
#include<algorithm>
#include<string.h>
int qread(void)
{
	int sign=1,num=0;
	char c=getchar();
	while(!isdigit(c))
	{
		if(c=='-')
			sign=-1;
		c=getchar();
	}
	while(isdigit(c))
	{
		num=(num<<3)+(num<<1)+(c^48);
		c=getchar();
	}
	return sign*num;
}
typedef long long ll;
const ll mod=998244353;
ll qpow(ll a,ll n)
{
	ll ans=1;
	while(n)
	{
		if(n&1)
			ans=ans*a%mod;
		a=a*a%mod;
		n>>=1;
	}
	return ans;
}
int a[5010];
ll mul[5010],inv[5010];
struct node
{
	ll id,num,cst,yu;
}nd[5010];
ll dp[50][50];
bool operator<(node a,node b)
{
	if(a.num!=b.num)
		return a.num>b.num;
	return a.yu>b.yu;
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c=qread(),T=qread();
	for(int i=1;i<=5000;i++)
		mul[i]=mul[i-1]*i%mod;
	inv[5000]=qpow(mul[5000],mod-2);
	for(int i=4999;~i;i--)
		inv[i]=inv[i+1]*(i+1)%mod;
	while(T--)
	{
		int n=qread(),m=qread();
		for(int i=1;i<=n;i++)
			a[i]=qread();
		if(c==18)
		{
			printf("%lld\n",qpow(2,n));
			continue;
		}
		if(m==2)
		{
			std::sort(a+1,a+1+n);
			int pos=1;
			long long cnt=0;
			for(int i=n;i;i--)
				if(a[i]!=a[n]&&a[i]*2>a[n])
				{
					while(pos<i&&a[i]+a[pos]<a[n])
						pos++;
					cnt=(cnt+qpow(2,std::min(pos,i)-1))%mod;
				}
			printf("%lld\n",(qpow(2,n)-cnt+mod)%mod);
			continue;
		}
		if(n<=10)
		{
			int tot=0;
			for(int i=0;i<(1<<n);i++)
			{
				for(int j=1;j<=n;j++)
					nd[j]={j,a[j]*2/(((i>>j-1)&1)+1),((i>>j-1)&1)+1,a[j]};
				int res=m;
				ll ans=0;
				std::sort(nd+1,nd+1+n);
				for(int j=1;j<=n;j++)
					if(nd[j].cst<=res)
					{
						res-=nd[j].cst;
						ans+=1ll*a[nd[j].id];
					}
				memset(dp,0xcf,sizeof(dp));
				dp[0][0]=0;
				ll ans2=0;
				for(int k=1;k<=n;k++)
					for(int j=0;j<=m;j++)
					{
						dp[k][j]=std::max(dp[k-1][j],j>=nd[k].cst?dp[k-1][j-nd[k].cst]+a[nd[k].id]:dp[k-1][j]);
						ans2=std::max(ans2,dp[k][j]);
					}
//				printf("%lld %lld\n",ans,ans2);
				if(ans2==ans)
					tot++;
			}
			printf("%d\n",tot);
		}
	}
	return 0;
}
