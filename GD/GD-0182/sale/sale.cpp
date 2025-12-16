#include <bits/stdc++.h>
using namespace std;
const int N=5010,mod=998244353;
int CID,T,n,m,a[N],ans,pw2[N],fac[N],inv[N];
bool cmp(int a,int b)
{
	return a>b;
}
int qpow(int a,int b)
{
	int s=1;
	for(;b;b>>=1,a=1ull*a*a%mod)
	{
		if((b&1)) s=1ull*s*a%mod;
	}
	return s;
}
int C(int n,int m)
{
	if(m<0||n<m) return 0;
	return 1ull*fac[n]*inv[m]%mod*inv[n-m]%mod;
}
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>CID>>T;
	while(T--)
	{
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>a[i];
		sort(a+1,a+n+1,cmp);
//		for(int i=1;i<=n;i++) cout<<a[i]<<" ";
//		cout<<endl;
		fac[0]=1;
		for(int i=1;i<=n;i++) fac[i]=1ull*fac[i-1]*i%mod;
		inv[n]=qpow(fac[n],mod-2);
		for(int i=n;i;i--) inv[i-1]=1ull*inv[i]*i%mod;
		pw2[0]=1;
		for(int i=1;i<=n;i++) pw2[i]=(pw2[i-1]<<1)%mod;
		ans=0;
		for(int i=1;i<=n;i++)
		{
			int lb=0,ub=i;
			while(lb+1<ub)
			{
				int mid=lb+ub>>1;
				if((a[mid]>>1)<a[i]) ub=mid;
				else lb=mid;
			}
			int l=lb;
			for(int j=i-1,r=n;j>l;j--)
			{
				if(a[j]==a[i]) continue;
				while(r>i&&a[r]<a[j]-a[i]) r--;
				ans=(ans+1ull*C(i-2,m-2-(j-1))*pw2[n-r])%mod;
//				cout<<i<<" "<<j<<" "<<ans<<endl;
			}
		}
		cout<<(pw2[n]-ans+mod)%mod<<"\n";
//		return 0;
	}
	return 0;
}
