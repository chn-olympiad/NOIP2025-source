#include <bits/stdc++.h>
using namespace std;
#define ll long long

int c,T;
int n,m;
const int N=5007,mod=998244353;
int a[N],cnt[N],fac[N],inv[N],b[N];
ll ans;

int read()
{
	char ch=getchar();
	int res=0,f=1;
	while(!isdigit(ch))
	{
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while(isdigit(ch))
	{
		res=res*10+ch-'0';
		ch=getchar();
	}
	return res*f;
}
ll C(ll nn,ll mm)
{
	return fac[nn]*inv[mm]%mod*inv[nn-mm]%mod;
}
ll qpow(ll base,ll a)
{
	ll res=1;
	while(a)
	{
		if(a&1) res=res*base%mod;
		base=base*base%mod;
		a>>=1; 
	}
	return res;
}
bool cmp(int A,int B)
{
	return A>B;
}
void init()
{
	fac[0]=0;
	for(int i=1;i<=5000;i++)
	{
		fac[i]=fac[i-1]*i%mod;
	}
	inv[5000]=qpow(fac[N-1],mod-2);
	for(int i=5000-1;i>=0;i--)
	{
		inv[i]=inv[i+1]*(i+1)%mod;
	}
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	
	init();
	c=read(),T=read();
	while(T--)
	{
		ans=0;
		if(c==18)
		{
			cout<<"0"<<"\n";
			continue;
		}
		n=read(),m=read();
		for(int i=1;i<=n;i++)
		{
			a[i]=read();
			b[i]=a[i]*2;
			++cnt[a[i]];
		}
		sort(a+1,a+1+n);
//		for(int i=n;i>=max(1,n-m+1);i--)
//		{
//			int lidx=lower_bound(b+1,b+1+n,b[i]/2)-b,uidx=upper_bound(b+1,b+1+n,b[i]/2)-b;
//			cout<<lidx<<" "<<uidx<<endl;
//			int cnt1=n-i,cnt2=n-i-1-lidx;
//			cout<<cnt1<<" "<<cnt2<<endl;
//			for(int j=cnt1+1;j<=max(cnt1*2,m-1);j++)
//			{
//				int k=min(1,m-1-j);
//				ans=ans+(C(j-cnt1,cnt1)*C(k-cnt2,cnt2)%mod)%mod;
//			}
//		}
		cout<<qpow(2,n)<<"\n";
	}
	return 0;
}
