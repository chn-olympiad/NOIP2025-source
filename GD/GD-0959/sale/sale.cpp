# include <cstdio>
# include <algorithm>
# define int long long
# define mod 998244353
using namespace std;
int Tid,T,n,m,a[6007],jc[12007],ni[12007],sum,mi[6007];
int pow1(int x,int y)
{
	int ans=1;
	while(y)
	{
		if(y%2==1) ans=ans*x%mod;
		x=x*x%mod;
		y/=2;
	}
	return ans;
}
int C(int x,int y){return jc[x]*ni[y]%mod*ni[x-y]%mod;}
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	jc[0]=1;
	for(int i=1;i<=11000;i++) jc[i]=jc[i-1]*i%mod;
	for(int i=0;i<=11000;i++) ni[i]=pow1(jc[i],mod-2);
	mi[0]=1;
	for(int i=1;i<=5000;i++) mi[i]=mi[i-1]*2%mod;
	scanf("%lld%lld",&Tid,&T);
	for(int apple=1;apple<=T;apple++)
	{
		scanf("%lld%lld",&n,&m);
		for(int i=1;i<=n;i++) scanf("%lld",&a[i]);
		for(int i=1;i<=n;i++) a[i]*=2;
		for(int i=1;i<=n;i++)
		for(int j=1;j<n;j++)
		{
			if(a[j]<a[j+1]) swap(a[j],a[j+1]);
		}
		sum=0;
		for(int i=1;i<=n;i++)
		{
			int x=0;
			for(int j=i+1;j<=n;j++) if(a[j]>a[i]/2) x=j;
			int y=n,js=0;
			for(int j=i+1;j<=x;j++)
			{
				int ans=0;
				if(a[j]<a[i]) ans=1;
				while(y>x&&a[j]+a[y]<a[i])
				{
					js=(js+mi[n-y])%mod;
					y--;
				}
				ans=(ans+js)%mod;
				/*for(int k=j+1;k<=n;k++)
				{
					if(a[k]<=a[i]/2&&a[j]+a[k]<a[i]) ans=(ans+mi[n-k])%mod;
				}*/
				int p=m-2-(i-1);
				int q=j-2;
				if(p>=0&&p<=q) sum=(sum+C(q,p)*ans)%mod;
				/*for(int k=0;k<i;k++)
				{
					int p=m-1-k-i;
					int q=j-i-1;
					if(p>=0&&p<=q) sum=(sum+C(i-1,k)*C(q,p)%mod*ans)%mod;
				}*/
			}
		}
		sum=(mi[n]-sum+mod)%mod;
		printf("%lld\n",sum);
	}
	return 0;
}
