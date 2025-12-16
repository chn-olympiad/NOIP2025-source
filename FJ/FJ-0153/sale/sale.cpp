#include<bits/stdc++.h>
using namespace std;
long long tt=998244353;
long long a[500100],jc[5010][5010];
long long find(long long l,long long r,long long x)
{
	long long mi;
	while(l<=r)
	{
		mi=(l+r)/2;
		if(a[mi]>=x)
			r=mi-1;
		else
			l=mi+1;
	}
	return r;
}
long long ss(long long x)
{
	long long tot=1,an=2;
	while(x)
	{
		if(x%2==1)
			tot=(tot*an)%tt;
		x/=2;
		an=an*an%tt;
	}
	return tot;
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	long long c,n,m,mm;
	scanf("%lld%lld",&c,&mm);
	for(long long i=1;i<=5001;i++)
	{
		jc[i][i]=i;
		for(long long j=i+1;j<=5001;j++)
			jc[i][j]=jc[i][j-1]*j%tt;
	}	
	while(mm--)
	{
		long long ans=0,x,t=0,y;
		scanf("%lld%lld",&n,&m);
		for(long long i=1;i<=n;i++)
		{
			scanf("%lld",&x);
			a[i]=x*2;
		}
		sort(a+1,a+1+n);
		a[n+1]=10e9*2;
		ans=ss(n);y=m;
		for(long long i=n;i>=1;i--,y--)
		{
			x=find(0,n+1,a[i]/2);
			if(y>=i-x+1||x==i-1)
				continue;
			if(y==i-x)
			{
				t=(t+ss(x))%tt;
				continue;
			}
			t=(t+ss(x)*jc[y][i-x-1]/jc[1][i-x-y])%tt;
			if(y==0)
				break;
		}
		ans=(ans-t+tt)%tt;
		printf("%lld\n",ans);
	}
	return 0;	
}
