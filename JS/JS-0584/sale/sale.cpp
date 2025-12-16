#include <bits/stdc++.h>
using namespace std;
#pragma GCC optimize(2)
#define int long long
const int siz=5e3+10,mod=998244353;
int a[siz],b[siz],c[siz],pw[siz],fac[siz],inv[siz];
unordered_map<int,int> mp;
int qpow(int a,int b){int ans=1;while(b){if(b&1)ans=ans*a%mod;a=a*a%mod,b>>=1;}return ans;}
int cs(int a,int b){return fac[a]*inv[b]%mod*inv[a-b]%mod;}
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	fac[0]=pw[0]=1;for(int i=1;i<siz;i++)fac[i]=fac[i-1]*i%mod,pw[i]=pw[i-1]*2%mod;
	inv[siz-1]=qpow(fac[siz-1],mod-2);for(int i=siz-2;i>=0;i--)inv[i]=inv[i+1]*(i+1)%mod;
	int cc,t;
	cin>>cc>>t;
	while(t--)
	{
		mp.clear();
		cerr<<t<<' '<<clock()<<'\n';
		int n,m,ans=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++)
			cin>>a[i],mp[a[i]]++;
		sort(a+1,a+n+1);
		a[0]=0,a[n+1]=2e9;
		int jc=0,cj=0;
		for(int i=1;i<=n;i++)
		{
			while(a[jc]*2<=a[i])jc++;
			b[i]=jc;
			while(a[cj]<a[i]*2)cj++;
			c[i]=cj;
		}
		for(int i=1;i<=n;i++)
		{
			int chu=i;
			int xt=1;
			for(int j=b[i];j<i;j++)
				if(a[j]<a[i])
			{
				if(a[j]==a[j-1])xt++;
				else xt=1;
				while(a[chu]+a[j]>=a[i]&&chu)chu--;
				int firs=j-xt+1,ano=firs+mp[a[j]];
				int oo=n-ano,zhu=m-1-xt-(n-i);
				if(zhu<0||zhu>oo)continue;
				ans=(ans+pw[chu]*cs(oo,zhu)%mod*cs(mp[a[j]],xt)%mod)%mod;
			}
		}
		cout<<(pw[n]-ans+mod)%mod<<'\n';
	}
	return 0;
}
//8:40 start sale.
//9:00 maybe it's difficult than road or replace(in thinking)
//10:00 nooo i can only n^2
//11:51 f**king hard it's purple
//or just i'm weak
//12:09 finally accept!!!!!!!!!!!!
//92pts