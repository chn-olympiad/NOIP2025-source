#include<bits/stdc++.h>
using namespace std;
const int mod=998244353;
int C,T;
long long a[5010],b1[5010],b2[5010],n,m;
long long c[5010][5010],jc[5010],inv[5010];
long long qpow(long long x,int y)
{
	long long res=1;
	while(y>0)
	{
		if(y&1) res=res*x%mod;
		x=x*x%mod;
		y>>=1;
	}
	return res;
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	jc[1]=1,inv[0]=1;
	for(int i=2;i<=5005;i++)
	{
		jc[i]=jc[i-1]*i%mod;
		inv[i]=qpow(jc[i],mod-2);
	}
	for(int i=1;i<=5005;i++)
	{
		c[i][0]=1;
		for(int j=1;j<=i;j++)
		{
			c[i][j]=jc[i]*inv[i-j]%mod*inv[i-j]%mod;
		}
	}
	cin>>C>>T;
	while(T--)
	{
		cin>>n>>m;
		long long ans=0;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++)
		{
			for(int j=1;j<=n;j++)
			{
				if(i==j) continue;
				if(a[i]*2<=a[j]) b2[i]++;
				else if(a[i]<a[j]||(a[i]==a[j]&&j<i)) b1[i]++;
			}
		}
		for(int i=1;i<=n;i++)
		{
			if(b1[i]==0) continue;
			int c2=(m-2-(b1[i]-1)+1)/2;
			//cout<<i<<' '<<a[i]<<' '<<b1[i]<<' '<<b2[i]<<' '<<c2<<'\n';
			if(b2[i]<c2) continue;
			for(int j=max(0,c2);j<=b2[i];j++)
			{
				int rem=m-2-j*2;
				//cout<<11;
				ans=(ans+c[b1[i]][rem]%mod*qpow(2,n-1-b1[i]-b2[i])%mod)%mod;
				//cout<<22;
				//cout<<ans<<' '<<n-1-b1[i]-b2[i]<<' '<<b1[i]<<' '<<rem<<'\n';
			}
		}
		cout<<((qpow(2,n)-ans%mod)%mod+mod)%mod<<'\n';
	}
}
