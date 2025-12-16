#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=10004,mod=998244353;
int c,t,n,m,ans,a[N],pw[N],fac[N],inv[N];
int C(int n,int m)
{
	if(n<m||n<0||m<0)return 0;
	return fac[n]*inv[m]%mod*inv[n-m]%mod;
}
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;pw[1]=2;
	pw[0]=fac[0]=fac[1]=inv[0]=inv[1]=1;
	for(int i=2;i<N;i++)
	{
		pw[i]=pw[i-1]*2%mod;
		fac[i]=fac[i-1]*i%mod;
		inv[i]=inv[mod%i]*(mod-mod/i)%mod;
	}
	for(int i=2;i<N;i++)(inv[i]*=inv[i-1])%=mod;
	while(t--)
	{
		cin>>n>>m;ans=0;
		for(int i=1;i<=n;i++)cin>>a[i];
		sort(a+1,a+n+1);
		for(int i=1,j=1;i<=n;i++)
		{
			while(j<=n&&a[j]*2<=a[i])j++;
			for(int k=j,l=j;a[k]!=a[i];k++)
			{
				while(a[l]+a[k]>=a[i])l--;
				(ans+=pw[l]*C(n-k-1,m-n+i-2))%=mod;
			}
		}
		cout<<((pw[n]-ans)%mod+mod)%mod<<'\n';
	}
}
//!noip@Nov29,2025:dream
//9:16 maybe I have some idea,Is O(Nn) ok?At least 92.
//9:27 I think O(Nn) is ok,because 92 is for O(Nnlogn).
//9:34 finished
//9:36 second sample get very wrong answer,my idea is wrong/ll/ll/ll
//9:50 have a new idea
//9:53 still wrong...even there is negative number,WHY?????
//10:31 ??? my inv is wrong?
//10:32 but...still wrong...
//10:37 oh,consider equal situation!
//10:39 pass all sample!
