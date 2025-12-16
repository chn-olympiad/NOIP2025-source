#include<bits/stdc++.h>
using namespace std;
const int N=5e3+10;
const long long mod=998244353;
int c,T,n,m;
long long a[N],b[N],ans,v[N],f[N];
long long ksm(long long x,int p)
{
	long long shu=1ll;
	while(p)
	{
		if(p&1)
		shu=shu*x%mod;
		x=x*x%mod;
		p/=2;
	}
	return shu;
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d%d",&c,&T);
	while(T--)
	{
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;i++)
		scanf("%lld",&a[i]);
		if(c==16||c==18)
		{
			printf("%lld\n",ksm(2ll,n));
		}
		else if(c==17)
		{
			sort(a+1,a+n+1);
			long long ans=ksm(2ll,n);
			if(a[1]<a[2]&&a[1]*2>a[2])
			--ans;
			printf("%lld\n",ans);
		}
		else
		{
			for(int i=0;i<(1<<n);i++)
			{	
				ans=ksm(2ll,n);
				for(int i=1;i<=n;i++)
				b[i]=a[i];
				for(int j=0;j<n;j++)
				if((i>>j)&1)
				v[j+1]=2;
				else
				v[j+1]=1,b[j+1]*=2;
				for(int j=1;j<=m;j++)
				f[j]=0;
				for(int l=1;l<=n;l++)
				for(int j=m;j>=v[l];j--)
				f[j]=max(f[j],f[j-v[l]]+a[l]);
				sort(b+1,b+n+1);
//				for(int j=1;j<=n;j++)
//				cout<<b[j]<<" ";
//				cout<<endl;
				int shu=m,zd=0;
				for(int j=n;j>=1;j--)
				{
					if(shu<v[j])
					continue;
					shu-=v[j];
					if(v[j]==2)
					zd+=b[j];
					else
					zd+=b[j]/2;
				}
//				cout<<zd<<endl;
				if(zd<f[m])
				--ans;
			}
			printf("%lld",ans);
		}
			
	}
	return 0;
}
