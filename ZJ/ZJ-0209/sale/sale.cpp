#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int maxn=5005,mod=998244353;
ll read()
{
	ll ans=0;
	char c=getchar();
	while(c>'9'||c<'0')
		c=getchar();
	while(c>='0'&&c<='9')
	{
		ans=ans*10+c-48;
		c=getchar();
	}
	return ans;
}
ll qpow(ll a,ll b)
{
	ll ans=1,now=a;
	while(b)
	{
		if(b&1)
			ans=ans*now%mod;
		now=now*now%mod;
		b>>=1;
	}
	return ans;
}
int getDig(int s,int p)
{
	return (s>>p)&1;
}
ll c,T,n,m,a[maxn];
bool pA=true;
struct node{
	ll val,id;
}b[maxn];
bool cmp(node x,node y)
{
	if(x.val!=y.val)
		return x.val>y.val;
	else if(a[x.id]!=a[y.id])
		return a[x.id]>a[y.id];
	else
		return x.id<y.id;
}
void print(int s)
{
	for(int i=1;i<=n;i++)
	{
		if(getDig(s,i-1))
			putchar('2');
		else
			putchar('1');
	}
}
void solveM_2n_1()
{
	printf("%lld\n",qpow(2,n));
}
void solveA()
{
	printf("%lld\n",qpow(2,n));
}
ll dp[30],ans;
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	c=read(),T=read();
	while(T--)
	{
		ans=0;
		pA=true;
		n=read(),m=read();
		for(int i=1;i<=n;i++)
		{
			a[i]=read();
			if(i!=1&&a[i]!=a[i-1])
				pA=false;
		}
		if(pA)
		{
			solveA();
			continue;
		}
		//cout<<endl;
		if(m==2*n-1)
		{
			solveM_2n_1();
			continue;
		}
		for(int s=0;s<(1<<n);s++)
		{
			for(int i=1;i<=n;i++)
			{
				b[i].id=i;
				b[i].val=a[i];
				if(getDig(s,i-1)==0)
					b[i].val*=2;
			}
			memset(dp,0,sizeof(dp));
			dp[0]=0;
			for(int i=1;i<=n;i++)
			{
				int tmp=getDig(s,i-1)+1;
				for(int j=m;j>=tmp;j--)
				{
					dp[j]=max(dp[j],dp[j-tmp]+a[i]);
					//ans2=max(ans2,dp[j]);
				}
			}
			sort(b+1,b+n+1,cmp);
			ll ans1=0,mm=m;
			for(int i=1;i<=n;i++)
			{
				int tmp=getDig(s,b[i].id-1)+1;
				if(mm>=tmp)
				{
					ans1+=a[b[i].id];
					mm-=tmp;
				}
			}
			if(ans1==dp[m])
				ans++;
			//print(s);
			//cout<<" "<<ans1<<" "<<dp[m]<<endl;
		}
		printf("%lld\n",ans);
	}
	return 0;
}//28pts
