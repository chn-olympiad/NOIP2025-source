#include<bits/stdc++.h>
using namespace std;
const long long mod=998244353;
const int MN=5005,N=100005;
long long fac[N+5],ny[N+5],inv[N+5],pw2[N+5];
inline long long ksm(long long b,long long p=mod-2)
{
	long long res=1;
	for(;p;p>>=1)
	{
		if(p&1)
			res=res*b%mod;
		b=b*b%mod;
	}
	return res;
}
inline long long C(int n,int m)
{
	if(m<0||m>n)
		return 0;
	return fac[n]*inv[m]%mod*inv[n-m]%mod;
}
int n,m,p1[MN],p2[MN],q1[MN],q2[MN];
long long ra[MN];
struct node
{
	long long r;
	int d,id;
}a[MN*2];
inline void clr()
{

}
inline void work()
{
	scanf("%d%d",&n,&m);
	for(int i=1;i<=n;i++)
		scanf("%lld",ra+i);
	sort(ra+1,ra+n+1,greater<long long>());
	int cnt=0;
	for(int i=1;i<=n;i++)
	{
		long long x=ra[i];
		a[++cnt]={x,2,i};
		a[++cnt]={x*2,1,i};
	}
	sort(a+1,a+cnt+1,[](node a,node b){
		if(a.r!=b.r)
			return a.r>b.r;
		if(a.d>b.d)
			return a.d>b.d;
		return a.id<b.id;
	});
	for(int i=1;i<=n*2;i++)
		if(a[i].d==1)
			p1[a[i].id]=i;
		else
			p2[a[i].id]=i;
	int K=0;
	long long ans=0;
	for(int i=1;i<=n*2;i++)
		if(a[i].d==2)
		{
			*q1=*q2=0;
			for(int j=1;j<=n;j++)
				if(p1[j]>i)
					q2[++*q2]=j;
				else if(p2[j]>i)
					q1[++*q1]=j;
			for(int j=1,k=*q2;j<=*q1;j++)
			{
				if(ra[q1[j]]>=a[i].r)
					continue;
				for(;k&&ra[q1[j]]+ra[q2[k]]<a[i].r;k--);
				ans=(ans+C(j-1+K,m-2-K)*pw2[*q2-k])%mod;
			}
			K++;
		}
	printf("%lld\n",(pw2[n]-ans+mod)%mod);
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	*fac=1;
	for(int i=1;i<=N;i++)
		fac[i]=fac[i-1]*i%mod;
	ny[1]=1;
	for(int i=2;i<=N;i++)
		ny[i]=-mod/i*ny[mod%i]%mod;
	*inv=1;
	for(int i=1;i<=N;i++)
		inv[i]=inv[i-1]*ny[i]%mod;
	*pw2=1;
	for(int i=1;i<=N;i++)
		pw2[i]=pw2[i-1]*2%mod;
	int T;
	scanf("%*d%d",&T);
	while(T--)
		work(),clr();
	return 0;
}