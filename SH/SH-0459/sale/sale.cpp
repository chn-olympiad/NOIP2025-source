#include<iostream>
#include<algorithm>
using namespace std;
#define int long long
const int mod=998244353;
int n,m,a[5002],p2[5001],fact[10001],finv[10001];
int qpow(int x,int y)
{
	if(y==0)return 1;
	int t=qpow(x,y/2);
	t*=t;
	t%=mod;
	if(y%2)t*=x;
	return t%mod;
}
int C(int x,int y)
{
	if(x<0||y<0||y>x)return 0;
	return fact[x]*finv[y]*finv[x-y];
}
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	p2[0]=1;
	for(int i=1;i<=5000;i++)p2[i]=p2[i-1]*2%mod;
	fact[0]=1;
	for(int i=1;i<=10000;i++)fact[i]=fact[i-1]*i%mod;
	for(int i=0;i<=10000;i++)finv[i]=qpow(fact[i],mod-2);
	int c,ttt;
	cin>>c>>ttt;
	while(ttt--)
	{
		cin>>n>>m;
		for(int i=1;i<=n;i++)cin>>a[i];
		sort(a+1,a+n+1);
		reverse(a+1,a+n+1);
		int ans0=p2[n];
		for(int i=1;i<=n;i++)
		{
			for(int j=i+1;j<=n;j++)
			{
				if(a[i]==a[j])continue;
				int l1,r1;
				int ll=1,rr=n;
				while(ll+1<rr)
				{
					int mid=(ll+rr)/2;
					if(a[mid]<=2*a[i]-1)rr=mid;
					else ll=mid;
				}
				if(a[ll]<=2*a[i]-1)rr=ll;
				l1=rr;
				ll=1,rr=n;
				while(ll+1<rr)
				{
					int mid=(ll+rr)/2;
					if(a[mid]>=a[i]+a[j]+1)ll=mid;
					else rr=mid;
				}
				if(a[rr]>=a[i]+a[j]+1)ll=rr;
				if(a[ll]<a[i]+a[j]+1)continue;
				r1=ll;
				bool flag=false;
				if(r1>i)flag=true;
				r1=min(r1,i-1);
				if(r1<l1)continue;
				int ans=C(i-1,m-l1-1);
				if(!flag)ans-=C(i-1-(r1-l1+1),m-l1-1-(r1-l1+1));
				ans%=mod;
				ans*=p2[n-j];
				ans%=mod;
				ans0-=ans;
				ans0%=mod;
			}
		}
		for(int i=1;i<=n;i++)
		{
			int ll=1,rr=n;
			while(ll+1<rr)
			{
				int mid=(ll+rr)/2;
				if(a[mid]<=2*a[i]-1)rr=mid;
				else ll=mid;
			}
			if(a[ll]<=2*a[i]-1)rr=ll;
			if(a[rr]>2*a[i]-1)continue;
			if(i==n)
			{
				ans0-=C(i-1,m-rr);
				ans0%=mod;
				ans0+=C(rr-1,m-i);
				ans0%=mod;
			}
			else
			{
				ans0-=C(i-1,m-rr);
				ans0%=mod;
			}
		}
		cout<<(ans0+mod)%mod<<endl;
	}
}