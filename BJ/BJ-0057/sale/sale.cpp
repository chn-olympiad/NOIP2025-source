#include<stdio.h>
#include<algorithm>
using namespace std;
typedef long long LL;
const int MOD=998244353;
const int NR=5e3+5;
LL ksm(LL a,LL b)
{
	LL res=1;a%=MOD;
	while(b)
	{
		if(b&1) res=res*a%MOD;
		b>>=1,a=a*a%MOD;
	}
	return res;
}
int a[NR];
bool cmp(int x,int y) {return x>y;}
int jie[NR],ny[NR];
int C(int x,int y)
{
	if(x<y||y<0) return 0;
	return jie[x]*1ll*ny[y]%MOD*ny[x-y]%MOD;
}
int mi2[NR];
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int CC,T;scanf("%d%d",&CC,&T);
	jie[0]=1;
	for(int i=1;i<NR;++i) jie[i]=jie[i-1]*1ll*i%MOD;
	ny[NR-1]=ksm(jie[NR-1],MOD-2);
	for(int i=NR-2;i>=0;--i) ny[i]=ny[i+1]*1ll*(i+1)%MOD;
	mi2[0]=1;
	for(int i=1;i<NR;++i) mi2[i]=mi2[i-1]*2ll%MOD;
	while(T--)
	{
		int n,m;scanf("%d%d",&n,&m);
		for(int i=1;i<=n;++i)
		{
			scanf("%d",a+i);
		}
		sort(a+1,a+n+1,cmp);
		int ans=0;
		for(int y=1;y<=n;++y)
		{
			int res=n+1;
			for(int x=y+1;x<=n;++x)
			{
				if(a[x]*2>a[y]&&a[x]<a[y])
				{
					int lim=min(a[y]/2,a[y]-a[x]-1);
					/*
					int res=n+1;
					{
						int l=x+1,r=n;
						while(l<=r)
						{
							int mid=(l+r)>>1;
							if(a[mid]<=lim) res=mid,r=mid-1;
							else l=mid+1;
						}
					}
					*/
					if(res<=x) res=x+1;
					while(res>x+1&&a[res-1]<=lim) --res;
					//printf("%d %d %d %d %d\n",x,y,lim,res,C(x-2,m-2-(y-1)));
					ans=(ans+(mi2[n+1-res])*1ll*C(x-2,m-2-(y-1)))%MOD;
				}
			}
		}
		printf("%d\n",(mi2[n]+MOD-ans)%MOD);
	}
	return 0;
}