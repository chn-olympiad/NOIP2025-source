#include<bits/stdc++.h>
using namespace std;
const long long mod=998244353;
long long id,t,n,m;
long long a[5005];
long long read()
{
	long long tot=0,f=1;char c=getchar();
	while(!('0'<=c&&c<='9'))
	{
		if(c=='-')f=-1;
		c=getchar();
	}
	while('0'<=c&&c<='9')tot=tot*10+c-'0',c=getchar();
	return tot*f;
}
long long ans;
long long f[35];
long long inv[5005],s[5005];
struct data{
	long long w,ct;
}b[5005];
bool cp(data x,data y)
{
	if(x.w==y.w)return x.ct>y.ct;
	else return x.w>y.w;
}
bool cmp(long long x,long long y)
{
	return x>y;
}
long long ksm(long long x,long long y)
{
	if(y<=0)return 1ll;
	long long res=1;
	while(y)
	{
		if(y&1)res=res*x%mod;
		y=y>>1;
		x=x*x%mod;
	}
	return res;
}
long long C(long long x,long long y)
{
	if(y<x)return 0;
	return s[y]*inv[x]%mod*inv[y-x]%mod;
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	s[0]=1;
	for(long long i=1;i<=5000;i++)
	{
		s[i]=s[i-1]*i%mod;
	}
	for(long long i=0;i<=5000;i++)
	{
		inv[i]=ksm(s[i],mod-2);
	}
	id=read();
	t=read();
	//cout<<id<<' '<<1<<endl;
	while(t--)
	{
		
		n=read(),m=read();
		for(int i=1;i<=n;i++)
		{
			a[i]=read();
			//f[i]=0;
			a[i]=a[i]*2ll;
		}

		a[n+1]=0;
		sort(a+1,a+1+n,cmp);
//		
//		
//		cout<<n<<' '<<m<<endl;
//		for(int i=1;i<=n;i++)cout<<a[i]/2<<' ';
//		
//		return 0;
		if(n<=10)
		{
			ans=0;
			for(int i=0;i<(1<<n);i++)
			{
				for(int j=1;j<=n;j++)
				{
					if(i&(1<<(j-1)))
					{
						b[j].w=a[j]/2;
						b[j].ct=2;
					}
					else
					{
						b[j].w=a[j];
						b[j].ct=1;
					}
				}
				sort(b+1,b+1+n,cp);
				int res=0;
				long long pa=0;
//				for(int j=1;j<=n;j++)
//				{
//					cout<<b[j].w*b[j].ct/2ll<<' ';
//					
//				}
//				cout<<endl;
				
				for(int j=1;j<=n;j++)
				{
					if(res+b[j].ct<=m)
					{
						res+=b[j].ct;
						pa+=b[j].w*b[j].ct/2ll;
					}
					if(res==m)break;
				}
				for(int j=0;j<=m;j++)f[j]=0;
				for(int j=1;j<=n;j++)
				{
					for(int k=m;k>=b[j].ct;k--)
					{
						f[k]=max(f[k],f[k-b[j].ct]+b[j].w*b[j].ct/2ll);
					}
				}
				//cout<<pa<<' '<<f[m]<<endl;
				if(pa==f[m])
				{
					ans++;
				}
			}
			printf("%lld\n",ans);
		}
		else
		{
			ans=0;
			for(int i=1;i<=n;i++)
			{
				
				int l=1,r=n,mid,res;
				while(l<=r)
				{
					mid=(l+r)>>1;
					if(a[mid]*2>a[i])
					{
						l=mid+1;
						res=mid;
					}
					else
					{
						r=mid-1;
					}
				}
				//cout<<i<<' '<<res<<endl;
				if(a[res]+a[res+1]<a[i])
				{
					if(res-1<m)
					{
						int p=m-res;
						if(p<=i-1)
						{
							long long u=C(p,i-1);
							//cout<<i<<' '<<u<<' '<<p<<' '<<i-1<<endl;
							ans=(ans+u*ksm(2,n-(res))%mod)%mod;
						}
					}
					else
					{
						int p=res-m;
						if(i<=m)
						{
							ans=(ans+C(p,res-i-1)*ksm(2,n-res)%mod)%mod;
						}
					}
				}
				
				
			}
				
			printf("%lld\n",(ksm(2,n)-ans+mod)%mod);
		}
	}
	return 0;
}
