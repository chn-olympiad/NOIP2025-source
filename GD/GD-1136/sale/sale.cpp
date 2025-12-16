#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e3+5,mod=998244353;
inline int QuickPow(int n,int k=mod-2)
{
	int res=1,base=n;
	for(;k;k>>=1,(base*=base)%=mod)
		if(k&1)(res*=base)%=mod;
	return res;
}
inline int UpperFind(int*a,int l,int r,int k)
{
	l--,r++;
	while(l+1<r)
	{
		int mid=(l+r)>>1;
		if(a[mid]>=k)l=mid;
		else r=mid;
	}
	return l;
}
int fac[N],inv[N];
inline int C(int n,int k){return((k>n||k<0||n<0)?0:fac[n]*inv[n-k]%mod*inv[k]%mod);}
inline int calc(int i,int j,int m)
{
	if(j<=i)return 0;
	j-=2;
	i=m-i-1;
	return C(j,i);
}
int pw2[N],sum[N],a[N],posl[N],posr[N];
inline void solve()
{
	int n,m;
	cin>>n>>m;
	for(int i=1;i<=n;i++)cin>>a[i];
	for(int i=n;i>=1;i--)sum[i]=sum[i+1]+pw2[n-i];
	sort(a+1,a+n+1,greater<>());
	int ans=0;
	for(int i=1;i<=n;i++)
	{
		for(int j=i+1;j<=n;j++)
		{
			if(a[j]*2<=a[i])break;
			int cnt=calc(i,j,m);
			if(a[j]<a[i])(ans+=cnt)%=mod;
			int pos=UpperFind(a,1,n,a[i]-a[j])+1;
			(ans+=sum[pos]*cnt%mod)%=mod;
		}
	}
	for(int i=n;i>=1;i--)sum[i]=0;
	cout<<(pw2[n]-ans+mod)%mod<<'\n';
}
signed main()
{
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	pw2[0]=1,fac[0]=1;
	for(int i=1;i<N;i++)
	{
		pw2[i]=(pw2[i-1]+pw2[i-1])%mod;
		fac[i]=fac[i-1]*i%mod;
	}
	inv[N-1]=QuickPow(fac[N-1]);
	for(int i=N-2;i>=0;i--)inv[i]=inv[i+1]*(i+1)%mod;
	int c,_;
	cin>>c>>_;
	for(;_;_--)solve();
	return 0;
}
