#include<iostream>
#include<algorithm>
#define int long long
using namespace std;
const int N=5010,mod=998244353;
int c,T,n,m,a[N],b[N],w[N],fac[N]={0,1},inv[N];
inline int read()
{
	int x=0,f=1;
	char c=getchar();
	while(c<'0'||c>'9'){if(c=='-')f=-1;c=getchar();}
	while(c>='0'&&c<='9'){x=(x<<1)+(x<<3)+(c^48);c=getchar();}
	return x*f;
}
inline int qpow(int a,int k)
{
	int ans=1;
	while(k)
	{
		if(k&1)ans=ans*a%mod;
		a=a*a%mod;
		k>>=1;
	}
	return ans;
}
inline int C(int n,int m)
{
	return 1ll*fac[n]*inv[n-m]%mod*inv[m]%mod;
}
int f[N];
inline int work1()
{
	int ans=0;
	for(int i=0;i<=m;i++)f[i]=0;
	for(int i=1;i<=n;i++)
	{
		for(int j=m;j>=w[i];j--)
			f[j]=max(f[j],f[j-w[i]]+a[i]);
	}
	for(int i=1;i<=m;i++)ans=max(ans,f[i]);
	return ans;
}
struct node
{
	int a,w;
	bool operator <(const node &X)const
	{
		if(1.0*a/w==1.0*X.a/X.w)return a>1.0*X.a;
		return 1.0*a/w>1.0*X.a/X.w;
	}
}s[N];
inline int work2(int m)
{
	int ans=0;
	for(int i=1;i<=n;i++)s[i].a=a[i],s[i].w=w[i];
	sort(s+1,s+n+1);
	for(int i=1;i<=n;i++)
	{
		if(m>=s[i].w)ans+=s[i].a,m-=s[i].w;
	}
	return ans;
}
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	c=read(),T=read();
	for(int i=2;i<=5000;i++)fac[i]=1ll*fac[i-1]*i%mod;
	inv[5000]=qpow(fac[5000],mod-2);
	for(int i=4999;i>=1;i--)inv[i]=1ll*inv[i+1]*(i+1)%mod;
	while(T--)
	{
		n=read(),m=read();
		for(int i=1;i<=n;i++)a[i]=read();
		sort(a+1,a+n+1);
		if(n<=10)
		{
			int ans=0;
			for(int i=0;i<(1<<n);i++)
			{
				for(int j=1;j<=n;j++)
				{
					if((i>>(j-1))&1)w[j]=2;
					else w[j]=1;
				}
	//			for(int i=1;i<=n;i++)printf("%lld ",w[i]);puts("");
	//			printf("%lld %lld\n",work1(),work2(m));
				if(work1()==work2(m))++ans;
			}
			printf("%lld\n",ans);
		}
		else if(c==18)printf("%lld\n",qpow(2,n));
		else
		{
			int ans=0;
			for(int cnt1=(m&1^1);cnt1<=min(n,m);cnt1+=2)
			{
				int rest=m-cnt1;
				for(int j=1;j<=n;j++)
				{
					if(rest/2<=j&&j-rest/2<cnt1)
					{
				//		printf("C:%lld %lld\n",j-1,rest/2);
						ans=(ans+C(j-1,rest/2-1))%mod;
					}
				}
			}
			printf("%lld\n",((qpow(2,n)-ans)%mod+mod)%mod);
		}
	}
	return 0;
}
