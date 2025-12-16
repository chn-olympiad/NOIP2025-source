#include<bits/stdc++.h>
using namespace std;
int a[5005],pw[5005],c[10005][5005];
long long fac[10005],ifac[10005],mod=998244353;
long long qpw(long long d,int b)
{
	long long r=1;
	while(b)
	{
		if(b&1) r=(r*d)%mod;
		d=(d*d)%mod;
		b/=2;
	}
	return r;
}
int main()
{
	long long i,j,k,n,m,id,t,ans=0;
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	pw[0]=fac[0]=1;
	for(i=1;i<=5000;i++) pw[i]=(pw[i-1]<<1)%mod;
	for(i=1;i<=10000;i++) fac[i]=fac[i-1]*i%mod;
	ifac[10000]=qpw(fac[10000],mod-2);
	for(i=10000-1;i>=0;i--) ifac[i]=ifac[i+1]*(i+1)%mod;
//	for(i=0;i<=10;i++) cout<<fac[i]<<" "<<ifac[i]<<" "<<fac[i]*ifac[i]%mod<<'\n';
//	c[1][0]=c[1][1]=1;
//	for(i=2;i<=10000;i++) c[i][0]=1;
//	for(i=2;i<=10000;i++) for(j=1;j<=min(i,5000);j++) c[i][j]=(c[i-1][j-1]+c[i-1][j])%mod;
	cin>>id>>t;
	while(t--)
	{
		ans=0;
		cin>>n>>m;
		for(i=1;i<=n;i++) cin>>a[i];
		sort(a+1,a+n+1);
		for(i=1;i<=n;i++)
		{
			k=0;
			for(j=i+1;j<=n;j++)
			{
				if(a[j]>a[i]+a[i]) break;
				while(k+1<i&&a[k+1]+a[i]<a[j]&&a[k+1]+a[k+1]<a[j]) k++;
//				cout<<i<<" "<<j<<" "<<k<<'\n';
				if(m-2<=(n-j)+(n-i-1)&&m-2>=(n-i-1)) 
				{
//					cout<<i<<" "<<j<<" "<<k<<"!"<<'\n';
					/*if(k>=1)*/ans=(ans+(fac[(n-j)]*ifac[m-2-(n-i+1)]%mod*ifac[(n-j)+(n-i+1)-m+2]%mod)*pw[k]%mod)%mod;
//					else ans=(ans+(fac[m-2-n+j]*ifac[n-j]%mod*ifac[m-2-2*(n-j)]%mod))%mod;
				}
			}
		}
		cout<<(pw[n]-ans+mod)%mod<<'\n';
	}
}
/*
0 1
3 2
1 3 5

*/
