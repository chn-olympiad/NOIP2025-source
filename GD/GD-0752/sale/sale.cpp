#include<bits/stdc++.h>
const long long mod=998244353;
using namespace std;
struct node{
	long long w,qian,id;
}candy[10005];
long long c,t,n,m,a[5005],d[5005],num[5005],e[5005],ans;
long long zuhe[1005][1005];
long long qpw(long long x,long long y)
{
	long long ans=1,b=x;
	while(y)
	{
		if(y&1)
			ans=ans*b%mod;
		b=b*b%mod;
		y>>=1;
	}
	return ans;
 } 
bool cmp1(long long x,long long y)
{
	if(a[x]!=a[y])
		return a[x]>a[y];
	return x<y;
}
bool cmp2(node x,node y)
{
	if(x.qian!=y.qian)
		return x.qian>y.qian;
	if(x.w!=y.w)
		return x.w>y.w;
	return x.id<y.id;
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	for(int i=1;i<=n;i++)
		for(int j=1;j<=i;j++)
		{
			zuhe[i][j]=zuhe[i-1][j]+zuhe[i-1][j-1]+1;
		}
	while(t--)
	{
		scanf("%lld%lld",&n,&m);
		ans=qpw(2,n);
		for(int i=1;i<=n;i++)
		{
			scanf("%lld",&a[i]);
			candy[(i<<1)-1].w=1;
			candy[(i<<1)-1].qian=2*a[i];
			candy[(i<<1)-1].id=i;
			candy[i<<1].w=2;
			candy[i<<1].qian=a[i];
			candy[i<<1].id=i;
		}
		for(int i=1;i<=n;i++)
			d[i]=i;
		sort(d+1,d+n+1,cmp1);
		sort(candy+1,candy+2*n+1,cmp2);
		for(int i=1;i<=n;i++)
			num[d[i]]=i;
		for(int i=1;i<=2*n;i++)
		{
			e[i]=e[i-1]+(candy[i].w==1?1:0);
		}
		for(int i=1;i<=2*n;i++)
		{
			if(candy[i].w==1||i<=m||num[candy[i].id]>=m)
				continue;
			long long k=num[candy[i].id];
			for(int j=i-1;j>=1;j--)
			{
				if(candy[j].w==2)
					continue;
				if(candy[j].qian/2>=candy[i].qian||j<m-1)
					break;
				for(int h=1;h<i-2*k&&h<k;h++)
					ans=(ans-zuhe[h][h]+mod)%mod;
			}
		}
		printf("%lld\n",ans);
	}
	return 0;
}
