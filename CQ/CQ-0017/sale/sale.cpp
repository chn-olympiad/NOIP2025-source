#include<bits/stdc++.h>
using namespace std;
const int N=1e4+5,mod=998244353;
int power(int a,int b){int res=1;for(;b;b>>=1){if(b&1)res=1ll*res*a%mod;a=1ll*a*a%mod;}return res;}
int tid,T,n,m,fac[N],inv[N],pw2[N],a[N];
void init()
{
	pw2[0]=1;for(int i=1;i<N;i++)pw2[i]=2*pw2[i-1]%mod;
	fac[0]=1;for(int i=1;i<N;i++)fac[i]=1ll*fac[i-1]*i%mod;
	inv[N-1]=power(fac[N-1],mod-2);
	for(int i=N-2;i>=0;i--)inv[i]=1ll*inv[i+1]*(i+1)%mod;
}
int C(int x,int y){if(x<0 || y<0 || x<y)return 0;return 1ll*fac[x]*inv[y]%mod*inv[x-y]%mod;}
void solve()
{
	scanf("%d %d",&n,&m);
	for(int i=1;i<=n;i++)scanf("%d",&a[i]);
	sort(a+1,a+n+1);
	int ans=0;
	for(int i=n-1;i>=1;i--)
	{
		int nk=-1;
		for(int j=i+1;j<=n;j++)if(a[j]<a[i]*2)
		{
			int now=C(n-i-1,j-2-n+m);
			while(nk<n && a[nk+1]+a[i]<a[j])nk++;
			if(nk>=0)ans=(ans+1ll*now*pw2[nk])%mod;
		}
	}
	ans=(pw2[n]-ans+mod)%mod;
	printf("%d\n",ans);
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	init();
	scanf("%d %d",&tid,&T);
	while(T--)solve();
	return 0;
}