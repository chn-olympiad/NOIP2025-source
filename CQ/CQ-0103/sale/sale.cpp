#include<bits/stdc++.h>
using namespace std;
const int N=5e3+5,mod=998244353;
long long c,t,n,m,dp[N][N*2],a[N],b[N],top,qwq,pw[N],jc[N],inv[N],ans,sum,sum2;
long long ksm(long long i,long long j)
{
	long long ans=1;
	while(j)
	{
		if(j%2==1) ans=(ans*i)%mod;
		j/=2;
		i=(i*i)%mod;
	}
	return ans;
}
long long C(long long i,long long j)
{
	return jc[i]*inv[j]%mod*inv[i-j]%mod;
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	dp[0][0]=1; 
	for(int i=1;i<=N-5;++i)
		for(int j=0;j<=N*2-2-10;++j)
		{
			dp[i][j]=dp[i-1][j];
			if(j>=1)dp[i][j]=(dp[i][j]+dp[i-1][j-1])%mod;
		}
	jc[0]=inv[0]=1;
	for(int i=1;i<=N-5;++i)
		jc[i]=(jc[i-1]*i)%mod;
	inv[N-5]=ksm(jc[N-5],mod-2);
	for(int i=N-6;i>=1;--i)
		inv[i]=(inv[i+1]*(i+1))%mod;
	pw[0]=1;
	for(int i=1;i<=N-5;++i)
		pw[i]=(pw[i-1]*2)%mod;
	while(t--)
	{
		cin>>n>>m;
		ans=pw[n];
		for(int i=1;i<=n;++i)
			cin>>a[i];
		sort(a+1,a+n+1);
		top=n;
		for(int i=n;i>=1;--i)
		{
			while(top&&a[i]*2<=a[top]) --top;
			b[i]=top;
		}
		for(int i=n;i>=1;--i)
		{
			if(n-i>m-2) break;
			qwq=0;
			for(int j=i-1;j>=1;--j)
				if(a[i]>=2*a[j])
				{
					qwq=j;
					break;
				}
			top=0;
			for(int j=i-1;j>qwq;--j)
			{
				while(a[i]>a[j]+a[top+1]&&top+1<=n) ++top;
//				if(!top) break;
				if(a[j]>=a[i]) continue;
				if(m-2<0) continue;
//				for(int z=0;z<=i-j-1;++z)
//				{
//					if(m-2-z<0) break;
				sum=(dp[n-i+i-j-1][m-2-(n-i)]*pw[top])%mod;// dp[n-i+z][m-2-(n-i)]*pw[top]
				ans=((ans-sum)%mod+mod)%mod;
//					cout<<j<<" "<<i<<" "<<m-2-z<<" "<<z<<" "<<dp[n-i][m-2-z]<<" "<<n-b[j]<<" "<<ans<<" "<<top<<" ";
//				}
			}
//			cout<<'\n';
		}
		cout<<ans<<'\n';
	}
	return 0;
 } 
