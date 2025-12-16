#include<bits/stdc++.h>
using namespace std;
const int range=5005;
const long long mod=998244353;
long long pai[range],sum[range];
int ral[range],rar[range];
int c,t,n,m,a[range],dsl[range],dsr[range];
long long C[range][range];
inline void init()
{
	for(int i=0;i<=5000;i++)
	{
		C[i][0]=1ll;
		for(int j=1;j<=i;j++)
		{
			C[i][j]=C[i-1][j]+C[i-1][j-1];
			C[i][j]%=mod;
		}
	}
}
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    init();
    scanf("%d%d",&c,&t);
    while(t--)
    {
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;i++) scanf("%d",&a[i]);
		sort(a+1,a+1+n);
		bool flag=true;
		for(int i=1;i<=n;i++) if(i!=1 && a[i]!=a[i-1]) flag=false;
		if(flag)
		{
			long long ans=0ll;
			for(int i=0;i<=n;i++)
			{
				if(2*i+(n-i)>=m)
				{
					ans+=C[n][i];
				}
			}
			printf("%lld\n",ans);
		}
		else
		{
			long long ans=0ll;
			printf("%lld\n",ans);
		}
    /*
		for(int i=1;i<=n;i++)
		{
			if(a[i]/2<=a[1]) continue;
			int posi=lower_bound(a+1,a+1+n)-a;
			int l=posi,r=posi-1,lel=0,ler=0;
			for(int j=l;j;j--) dsl[++lel]=a[i]/2-a[j],ral[lel]=a[j];
			for(int j=r;j<=n;j++)
			{
				if(j==i) continue;
				dsr[++ler]=a[j]-a[i]/2;
				rar[ler]=a[j];
			}
			int pl=1,pr=lel;
			for(int j=1;j<=ler;j++)
			{
				if(ql>qr) break;
				while(j!=1 && ral[pr]<rar[j]/2) pr--;
			}
		}
	*/
	}
	
    return 0;
}
