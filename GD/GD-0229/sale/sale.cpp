#include<bits/stdc++.h>
#define min(a,b) (a<b?a:b)
#define max(a,b) (a>b?a:b)
using namespace std;
long long a[5005],n,c,T,m,jc[5005],inv[5005],cf[5005],r,ans,sum,l;
const long long mod=998244353;
int read()
{
	int x=0; bool f=0; char ch=getchar();
	for(;!isdigit(ch);ch=getchar()) f=!(x^45);
	for(;isdigit(ch);ch=getchar()) x=(x<<1)+(x<<3)+(ch^48);
	return (f?-x:x);
}
bool cmp(long long a,long long b)
{
	return a>b;
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	c=read();
	T=read();
	jc[0]=1;
	jc[1]=1;
	inv[0]=1;
	inv[1]=1;
	cf[0]=1;
	cf[1]=2;
	for(int i=2;i<=5000;i++)
	{
		cf[i]=cf[i-1]*2%mod;
		jc[i]=jc[i-1]*i%mod;
		inv[i]=(mod-mod/i)*inv[mod%i]%mod;
	}
	for(int i=1;i<=5000;i++) inv[i]=inv[i-1]*inv[i]%mod;
	while(T--)
	{
		n=read();
		m=read();
		for(int i=1;i<=n;i++) a[i]=read();
		a[n+1]=0;
		sort(a+1,a+1+n,cmp);
		if(m==2*n-1)
		{
			printf("%lld\n",cf[n]);
		}
		else if(m==2*n-2)
		{
			if(a[n]*2>a[n-1]&&a[n]!=a[n-1]) printf("%lld\n",(cf[n]-1+mod)%mod);
			else printf("%lld\n",cf[n]);
		}  //ok
		else if(c==18)
		{
			printf("%lld\n",cf[n]);
		}
		else
		{
			ans=0;
			for(int i=1;i<n;i++)
			{
				r=n+1;
				for(int j=i+1;j<=n;j++)
				{
					if(a[j]*2<=a[i]) break;
					if(a[i]==a[j]) continue;
					while(a[r-1]+a[j]<a[i]) r--;
					sum=0;
					for(int k=max(0,m-j);k<=min(i-1,m-i-1);k++)
					{
//						cout<<k<<" "<<r<<" "<<i-1<<" "<<k<<" "<<i-1-k<<" "<<j-i-1<<" "<<m-i-k-1<<" "<<j-m+k<<'!'<<"\n";
						sum+=jc[i-1]*inv[k]%mod*inv[i-k-1]%mod*jc[j-i-1]%mod*inv[m-i-k-1]%mod*inv[j-m+k]%mod;
					}
					sum%=mod;
					ans=(ans+sum+sum*(cf[n-r+1]-1+mod)%mod)%mod;
//					cout<<i<<" "<<j<<" "<<sum<<'\n';
				}
			}
			printf("%lld\n",(cf[n]-ans+mod)%mod);
		}
	}
	return 0;
}
/*
0 1
5 5
765410894 394760285 382705447 382705447 348937018
*/
