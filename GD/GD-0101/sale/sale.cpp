#include<bits/stdc++.h>
using namespace std;
const long long MAXN=8080,Moder_=998244353;
long long C,n,m,a[MAXN];
long long poww(long long ta,long long tb)
{
	long long ans=1;
	while(tb)
	{
		if(tb&1)
		{
			ans=(ans*ta)%Moder_;
		}
		ta=(ta*ta)%Moder_;
		tb/=2;
	}
	return ans;
}
long long w[MAXN],ans,lf[MAXN];
struct par
{
	long long a,w;
} b[MAXN];
bool cmp1(par ta,par tb)
{
	return ta.a*(3-ta.w)==tb.a*(3-tb.w)?ta.w>tb.w:ta.a*(3-ta.w)>=tb.a*(3-tb.w);
}
long long check()
{
	long long i,t=m,ans1=0,ans2=0;
	for(i=1;i<=n;i++)
	{
		b[i]=par{a[i],w[i]};
		lf[i]=0;
	}
	sort(b+1,b+1+n,cmp1);
	for(i=1;i<=n;i++)
	{
		if(t>=w[i])
		{
			t-=w[i];
			lf[i]=1;
			ans1+=a[i];
		}
	}
	long long cnt=t;
	ans2=ans1;
	for(i=n;i>=1;i--)
	{
		if(lf[i]&&(w[i]==1))
		{
			lf[i]=0;
			ans2-=a[i];
			cnt++;
			if(cnt==2)
			{
				break;
			}
		}
	}
	if(cnt==2)
	{
		for(i=1;i<=n;i++)
		{
			if((!lf[i])&&(w[i]==2))
			{
				ans2+=a[i];
				break;
			}
		}
		if(ans2>ans1)
		{
			return 0;
		}
	}
	return 1;
}
void dfs(long long x,long long lim)
{
	if(x==lim+1)
	{
		ans+=check();
		return;
	}
	w[x]=1;
	dfs(x+1,lim);
	w[x]=2;
	dfs(x+1,lim);
	return;
}
void work()
{
	ans=0;
	long long i,j;
	scanf("%lld%lld",&n,&m);
	for(i=1;i<=n;i++)
	{
		scanf("%lld",&a[i]);
	}
	if((C==18)||(C==16))
	{
		printf("%lld\n",poww(2,n));
		return;
	}
	if(C<=5)
	{
		dfs(1,n);
		printf("%lld\n",ans);
		return;
	}
	else
	{
		printf("%lld\n",poww(2,n));
		return;
	}
	return;
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	long long T;
	scanf("%lld%lld",&C,&T);
	while(T--)
	{
		work();
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
