#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5005,M=N*2;
const int mod=998244353;
int c,T,n,m,a[N],dp[M],w[N],id[N],inv[N],jc[N];
bool cmp(int x,int y)
{
	double xx=1.0*a[x]/w[x],yy=1.0*a[y]/w[y];
	if(xx!=yy)return xx>yy;
	return a[x]>a[y];
}
int ksm(int x,int y)
{
	if(!y)return 1;
	if(y&1)return x*ksm(x,y-1)%mod;
	else
	{
		int ss=ksm(x,y>>1);
		return ss*ss%mod;
	}
}
void init()
{
	inv[0]=inv[1]=jc[0]=1;
	for(int i=1;i<N;i++)jc[i]=jc[i-1]*i%mod;
	for(int i=2;i<N;i++)inv[i]=(mod-mod/i)*inv[mod%i]%mod;
	for(int i=2;i<N;i++)inv[i]=inv[i-1]*inv[i]%mod;
}
int C(int x,int y)
{
	if(x<y)return 0;
	return jc[x]*inv[x-y]%mod*inv[y]%mod;
}
main()
{
	freopen("sale5.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>T;
	if(c<=5)
	{
		while(T--)
		{
			cin>>n>>m;
			for(int i=1;i<=n;i++)cin>>a[i];
			int ans=0;
			for(int S=0;S<(1<<n);S++)
			{
				for(int i=0;i<=m;i++)dp[i]=0;
				for(int i=1;i<=n;i++)
				{
					id[i]=i,w[i]=((S>>(i-1))&1)+1;
					for(int j=m;j>=w[i];j--)dp[j]=max(dp[j],dp[j-w[i]]+a[i]);
				}
				sort(id+1,id+n+1,cmp);
				int o=m,ret=0;
				for(int i=1;i<=n;i++)if(o-w[id[i]]>=0)o-=w[id[i]],ret+=a[id[i]];
				ans+=(ret==dp[m]);
			}
			cout<<ans<<'\n';
		}
	}
	else if((c>=7&&c<=9)||(c==14||c==15))
	{
		while(T--)
		{
			cin>>n>>m;
			for(int i=1;i<=n;i++)cin>>a[i];
			sort(a+1,a+n+1);
			int ans=0;
			for(int i=1;i<n;i++)
			{
				if(!(a[n]<a[i]*2))continue;
				int o=a[n]-a[i];
				int l=lower_bound(a+1,a+i,o)-a-1;
				ans=(ans+ksm(2,l))%mod;
			}
			cout<<(ksm(2,n)-ans+mod)%mod<<'\n';
		}
	}
	else if((c>=10&&c<=12)||(c==19||c==20))
	{
		init();
		while(T--)
		{
			cin>>n>>m;
			for(int i=1;i<=n;i++)cin>>a[i];
			int ans=0;
			if(m&1)
			{
				for(int i=2;i<=n;i+=2)
				{
					for(int j=i-1+(m-i+1)/2+1;j<=n;j++)ans=(ans+C(j-1,i-1))%mod;
				}
			}
			else
			{
				for(int i=1;i<=n;i+=2)
				{
					for(int j=i-1+(m-i+1)/2+1;j<=n;j++)ans=(ans+C(j-1,i-1))%mod;
				}
			}
			cout<<(ksm(2,n)-ans+mod)%mod<<'\n';
		}
	}
	else
	{
		while(T--)
		{
			cin>>n>>m;
			for(int i=1;i<=n;i++)cin>>a[i];
			cout<<(ksm(2,n))%mod<<'\n';
		}
	}
} 
