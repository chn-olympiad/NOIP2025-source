#include<bits/stdc++.h>
typedef long long ll;
#define int ll
#define mod 998244353
using namespace std;
const int MXN = 100010;
int n,m,a[MXN];
ll ans,fac[MXN],inv[MXN];
bool cmp(int u,int v) {return u>v;}
int C(int u,int v)
{
	return fac[u]*inv[v]%mod*inv[u-v]%mod;
}
int pw(int v,int u)
{
	int s=1;
	while(u)
	{
		if(u&1) s=s*v%mod;
		v=v*v%mod;u>>=1;
	}
	return s;
}
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c0,T;scanf("%lld%lld",&c0,&T);
	fac[0]=1,inv[0]=1;
	for(int i=1;i<MXN;i++)
	{
		fac[i]=fac[i-1]*i%mod;
		inv[i]=pw(fac[i],mod-2);
	}
	while(T--)
	{
		ans=0;
		scanf("%lld%lld",&n,&m);
		for(int i=1;i<=n;i++) scanf("%lld",&a[i]);
		sort(a+1,a+n+1,cmp);
		for(int i=1;i<=min(n,m);i++)
		{
			int pos=0,l=1,r=i;
			while(l<=r)
			{
				int mid=(l+r)>>1;
				if(a[mid]>2*a[i]) pos=mid,l=mid+1;
				else r=mid-1;
			}
			pos++;
			if(pos==i) continue;
			int p=m-i;
			ans=(int)(ans+C(pos-1,p))%mod;
			for(int j=n;j>i;j--)
			{
				if(a[i]+a[j]>a[pos]) break;
				cerr<<i<<" "<<pos<<" "<<j<<" "<<ans<<endl;
				ans=(int)(ans+C(pos-1,p)*pow(2,n-j))%mod;
			}
		}
		printf("%lld\n",(pw(2,n)-ans+mod)%mod);
	}
	return 0;
}
