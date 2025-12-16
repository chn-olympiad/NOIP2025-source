#include<cstdio>
#include<algorithm>
#define ull unsigned long long
#define ll long long
using namespace std;
const int N=1e5+5;
ll Mod=1,a[N],sum[N],qz[N];
ull num[N];
int n,q;
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%d",&n);
	for(int i=1;i<=n;i++)
	{
		scanf("%lld",&a[i]);
		qz[i]=(ll)qz[i-1]+a[i];
	}
//	for(int i=1;i<=n;i++)
//		printf("%d %lld\n",i,qz[i]);
	scanf("%d",&q);
	while(q--)
	{
		int l,r;
		scanf("%d%d",&l,&r);
		for(int i=1;i<=n;i++)
		{
			sum[i]=-1e17;
			for(int j=i;j>=max(1,i-r);j--)
			{
				int jl=l-(i-j+1),tp=r-(i-j+1);
				for(int k=i+jl;k-i<=tp&&k<=n;k++)
				{
					if(l<=k-j+1&&k-j+1<=r&&j<=i&&i<=k)
					{
//						printf("  %d %d %d\n",i,j,k);
						if(sum[i]<qz[k]-qz[j-1])
						{
							sum[i]=qz[k]-qz[j-1];
							num[i]=(ull)qz[k]-qz[j-1];
						}
					}
				}
			}
		}
		ll ans=0;
		for(int i=1;i<=n;i++)
		{
//			printf("%d %llu\n",i,num[i]);
			ans=(ans^(((ll)i*num[i])));
		}
		printf("%llu\n",ans);
	}
	return 0;
}
