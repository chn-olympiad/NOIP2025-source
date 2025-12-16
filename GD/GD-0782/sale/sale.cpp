#include<bits/stdc++.h>
#define ll long long
#define ld long double
#define mod 998244353
using namespace std;
ll p=1,n,m,t,q,k,g,sum,one,two,len,len1,len2,c[5005][5005];
double a[10005];
bool flag;
string f;
ll mul(ll a,ll b)
{
	return (a*b-(ll)((ld)(a/mod*b)*mod)%mod+mod)%mod;
}
ll qpow(ll a,ll b)
{
	ll s=1;
	if(b<=0)return s;
	while(b)
	{
		if(b&1)s=s*a%mod;
		a=a*a%mod;b>>=1;
	}
	return s;
}
int querylower(int r,double x)
{
	int l=1,s=0,mid;
	while(l<=r)
	{
		mid=((l+r)>>1);
		if(a[mid]>x)s=mid,r=mid-1;
		else l=mid+1;
	}
	return s;
}
int queryupper(int r,double x)
{
	int l=1,s=n+1,mid;
	while(l<=r)
	{
		mid=((l+r)>>1);
		if(a[mid]>=x)s=mid,r=mid-1;
		else l=mid+1;
	}
	return s;
}
void pre(int n)
{
	c[0][0]=1;
	for(int i=1;i<=n;i++)
	{
		c[i][0]=1;
		for(int j=1;j<=i;j++)c[i][j]=(c[i-1][j-1]+c[i-1][j])%mod;
	}
	return;
}
int main()
{
//	cin>>f;
	freopen(("sale"+f+".in").c_str(),"r",stdin);
	freopen("sale.out","w",stdout);
	pre(5000);
	scanf("%lld%lld",&q,&t);
	while(t--)
	{
		scanf("%lld%lld",&n,&m);
		sum=qpow(2,n);
		p=1,flag=0;
		for(int i=1;i<=n;i++)scanf("%lf",&a[i]);
		sort(a+1,a+1+n);
		for(int i=2;i<=n;i++)
		{
			k=querylower(i-1,a[i]/2);g=queryupper(n,2*a[k]);
			if(a[k-1]+a[k]>=a[i])continue;
			len=n-k;
			len1=g-k-1,len2=n-g+1;
			one=len1,two=m-1-len;
			p=mul(p,qpow(2,k-1))%mod;
			if(two<0)
			{
				one+=two;
				two=0;
			}
			while(one>0&&two<=len2)
			{
				p=mul(mul(p,c[len1][one]),c[len2][two])%mod;
				one--,two++,flag=1;
			}
		}
		printf("%lld\n",((sum-p*flag)%mod+mod)%mod);
	}
	return 0;
}
