#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5005;
const int mod=998244353;
int c,T;
int n,m;
int a[N];
int fact[N],invfact[N];
int C(int n,int m){if(n==m)return 1;if(n<0||m<0||n<m)return 0;return fact[n]*invfact[n-m]%mod*invfact[m]%mod;}
int qpow(int n,int m)
{
	if(m<0)return 1; 
	int ans=1;
	while(m)
	{
		if(m&1)ans=ans*n%mod;
		n=n*n%mod;
		m>>=1;
	}
	return ans;
}
int ANS;
int p2[N];
int w[N];
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	fact[0]=invfact[0]=1;
	for(int i=1;i<N;i++)
	{
		fact[i]=fact[i-1]*i%mod;
		invfact[i]=qpow(fact[i],mod-2);
	}
	p2[0]=1;
	for(int i=1;i<N;i++)p2[i]=p2[i-1]*2%mod;
	cin>>c>>T;
	while(T--)
	{
		cin>>n>>m;
		for(int i=1;i<=n;i++)cin>>a[i];
		sort(a+1,a+1+n);
		for(int i=1;i<=n/2;i++)swap(a[i],a[n-i+1]);
		ANS=0;
		for(int i=1;i<=n;i++)w[i]=p2[n-i];
		w[n+1]=0;
		for(int i=n-1;i>=1;i--)w[i]=(w[i]+w[i+1])%mod;
	//	for(int i=1;i<=n;i++)cout<<a[i]<<' ';
	//	cout<<'\n';
		for(int x=1;x<=n;x++)
		{
			int l=x+1,r=n,ans=n+1;
			while(l<=r)
			{
				int mid=(l+r)>>1;
				if(a[mid]<a[1]-a[x])r=mid-1,ans=mid;
				else l=mid+1;
			}
			int y=ans;
			for(int z=1;z<x;z++)
			{
				if(!(a[z]>a[x]))continue;
				if(!(a[z]<a[x]*2))continue;
				while(y<=n&&!(a[y]<a[z]-a[x]))y++;
				ANS=(ANS+C(x-2,m-z-1)*(w[y]+1))%mod;
			}
		}
		cout<<(qpow(2,n)-ANS+mod)%mod<<'\n';
	}
	return 0;
}
/*
0 1
5 5
483903342 335678433 241951671 241951671 251607302

0 1
5 4
246265333 244638229 387883731 1627104 222404964
*/
