#include<cstdio>
#include<algorithm>
using namespace std;
constexpr int N=5e3;
constexpr long long M=998244353;
struct candy
{
	int a,id;
};
candy ca[N+5];
long long inv[N+5],fac[N+5],ifac[N+5],pw2[N+5];
long long C(int x,int y)
{
	if(x<0||y<0||x<y)
		return 0;
	return fac[x]*ifac[y]%M*ifac[x-y]%M;
}
int main()
{
	inv[1]=fac[0]=fac[1]=ifac[0]=ifac[1]=pw2[0]=1;
	pw2[1]=2;
	for(int i=2;i<=N;i++)
	{
		inv[i]=(M-M/i)*inv[M%i]%M;
		fac[i]=fac[i-1]*i%M;
		ifac[i]=ifac[i-1]*inv[i]%M;
		pw2[i]=(pw2[i-1]<<1)%M;
	}
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,T;
	scanf("%d%d",&c,&T);
	while(T--)
	{
		int n,m;
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;i++)
		{
			scanf("%d",&ca[i].a);
			ca[i].id=i;
		}
		sort(ca+1,ca+n+1,[](candy x,candy y){
			return x.a==y.a?x.id<y.id:x.a>y.a; 
		});
		long long ans=0;
		for(int i=2;i<=n;i++)
		{
			int bg=1,ed;
			while(ca[bg].a>=ca[i].a*2)
				bg++;
			ed=bg;
			long long sum=0;
			for(int j=i+1;j<=n;j++)
			{
				sum=sum*inv[2]%M;
				while(ca[ed].a>ca[i].a+ca[j].a)
					ed++;
				for(int k=bg;k<ed;k++)
					sum=(sum+C(i-2,m-(k-1)-2)*pw2[n-j])%M;
				bg=ed;
				ans=(ans+sum)%M;
			}
			while(ca[ed].a>ca[i].a)
				ed++;
			for(int k=bg;k<ed;k++)
				sum=(sum+C(i-2,m-(k-1)-2))%M;
			ans=(ans+sum)%M; 
		}
		printf("%lld\n",(pw2[n]-ans+M)%M);
	}
	return 0;
}
/*
0 1
3 2
1 1 1
*/
