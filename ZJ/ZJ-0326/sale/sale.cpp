#include<iostream>
#include<algorithm>
#include<cstring>
using namespace std;
const long long mod=998244353;
int n,m,mm,t;
bool flag;
long long ans,cnt;
pair <double,int> c[5005];
long long f[5005];
long long a[5005];
bool cmp(pair <double,int> x,pair <double,int> y)
{
	if(x.first!=y.first) return x.first>y.first;
	if(a[x.second]!=a[y.second]) return a[x.second]>a[y.second];
	return x.second<y.second;
}
int ksm(int x,int k)
{
	int dan=1;
	while(k)
	{
		if(k&1) dan=dan*1ll*x%mod;
		x=x*1ll*x%mod;
		k>>=1;
	}
	return dan;
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d",&t);scanf("%d",&t);
	while(t--)
	{
		scanf("%d%d",&n,&m);
		flag=1;
		for(int i=1;i<=n;i++) scanf("%lld",a+i),flag=i>1?a[i]==a[i-1]:1;
		if(flag)
		{
			printf("%d\n",ksm(2,n));
			continue;
		}
		for(int g=0;g<(1<<n);g++)
		{
			mm=m;
			for(int i=1;i<=n;i++) c[i]=make_pair(a[i]*1.0/(g&(1<<i-1)?2.0:1),i);
			sort(c+1,c+1+n,cmp);
			for(int i=1;i<=n&&mm;i++)
			{
				int id=c[i].second;
				if(g&(1<<id-1))
				{
					if(mm>=2) mm-=2,ans+=a[id];
				}
				else
				{
					if(mm>=1) mm-=1,ans+=a[id];
				}
			}
			for(int i=1;i<=n;i++)
			{
				for(int j=m;j;j--)
				{
					if(g&(1<<i-1))
					{
						if(j>=2) f[j]=max(f[j],f[j-2]+a[i]);
					}
					else f[j]=max(f[j],f[j-1]+a[i]);
				}
			}
			if(f[m]==ans) cnt++;
			ans=0;
			memset(f,0,sizeof(f));
		}
		printf("%d\n",cnt);cnt=0;
	}
}
