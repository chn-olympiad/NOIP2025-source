	#include<bits/stdc++.h>
using namespace std;
const long long mod=998244353;
long long h,a[5010],n,m,v[15010],s,f[15010],f1[15010];
long long poww(long long x,long long y)
{
	h=1;
	while(y)
	{
		if(y&1)h=(h*x)%mod;
		y>>=1,x=(x*x)%mod;
	}
	return h;
}
bool cmp1(long long q,long long w){return q>w;}
void poi()
{
	int x=0,y=0;
	scanf("%lld%lld",&n,&m),s=0;
	for(int i=1;i<=n;i++)scanf("%lld",&a[i]);
	sort(a+1,a+n+1,cmp1);
	for(int i=1;i<=n-1;i++)
	{
		while(x<n&&a[x+1]*2>a[i])x++;
		y=n+1;
		for(int j=i+1;j<=x;j++)
		{
			while(y>x&&a[y-1]<a[i]-a[j])y--;
			if(m-i-1<0||a[i]==a[j]||j-2<m-i-1)continue;
			s=(s+(((f[j-2]*f1[m-i-1]%mod)*f1[j-1-m+i]%mod)*v[n-y+1])%mod)%mod; 
//			cout<<i<<' '<<j<<' '<<x<<' '<<y<<' '<<s<<'\n'; 
		}
	}
	printf("%lld\n",(v[n]-s+mod)%mod);
	return;
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int qw,qwe;
	scanf("%d%d",&qw,&qwe),v[0]=1,f[0]=1,f1[0]=1;
	for(int i=1;i<=15000;i++)v[i]=v[i-1]*2%mod,f[i]=f[i-1]*i%mod,f1[i]=poww(f[i],mod-2);
	for(int i=1;i<=qwe;i++)poi();







  return 0;
}

