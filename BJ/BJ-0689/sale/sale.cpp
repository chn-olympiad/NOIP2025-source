#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=998244353;
int a[100086],jc[100086],inv[100086];
int ksm(int a,int b)
{
	int ans=1;
	while(b)
	{
		if(b&1) ans=ans*a%mod;
		a=a*a%mod;
		b>>=1; 
	}
	return ans%mod;
}
void init()
{
	jc[0]=jc[1]=inv[0]=1;
	for(int i=1;i<=5000;++i) jc[i]=jc[i-1]*i%mod;
	inv[5000]=ksm(jc[5000],mod-2);
	for(int i=4999;i>0;i--) inv[i]=(i+1)*inv[i+1]%mod;
	return;
}
int getC(int n,int m)
{
	if(n<m) return 0;
	if(m==0||m==n) return 1;
	return jc[n]*inv[m]%mod*inv[n-m]%mod;
}
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int n,m,c,t;
	init();
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>m;
		bool A=1,B=1;
		int maxn=-1;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
			if(i!=1&&a[i]!=a[i-1]) A=0;
			if(a[i]<5e8) B=0;
			maxn=max(maxn,a[i]);
		} 
		sort(a+1,a+n+1);
		if(m==2)
		{
			int ans=1,now=n;
			for(int i=1;i<=n;i++) if(a[i]>maxn/2) now--;
			if(a[n]!=a[n-1])ans+=now+1;
			else ans=n+1;
			for(int i=2;i<=n;i++)
			{
				ans=(ans+getC(n,i))%mod;
			}
			cout<<ans<<'\n';
		}
		if(A||m==2*n-1)
		{
			cout<<ksm(2,n)<<'\n';
			continue;
		}
		if(m==2*n-2)
		{
			int ans=ksm(2,n);
			if(a[2]<a[1]*2&&a[1]!=a[2]) ans--;
			cout<<ans<<'\n';
		}
		if(B)
		{
			int ans=1;
			for(int i=1;i<=n;i++)
			{
				int p=i+(m-i)/2;
				if(m<=i||(m-i)%2==0||p>=n) ans=(ans+getC(n,i))%mod;
				else
				{
					int j=p;
					while(a[j]==a[p]) j++;
					ans=(ans+getC(j-1,i))%mod;
				} 
			}
			cout<<ans<<'\n';
		}
	}
	return 0;
}
