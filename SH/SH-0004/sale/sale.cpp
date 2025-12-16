#include<bits/stdc++.h>
using namespace std;
#define int long long
namespace IO
{
	char buf[1<<16],*p1=buf,*p2=buf,ibuf;
	#define getchar() (p1==p2&&(p2=(p1=buf)+fread(buf,1,sizeof(buf),stdin)),p1==p2?EOF:*p1++)
	int rd(int x=0,int f=1)
	{
		for(;!isdigit(ibuf);ibuf=getchar())if(ibuf=='-')f=-1;
		for(;isdigit(ibuf);ibuf=getchar())x=x*10+(ibuf^48);
			return x*f;
	}
}
using IO::rd;
int a[5050];
int c[5050][5050];
int p2[5050];
int ch(int x,int y)
{
	if(x<y||y<0)return 0;
	return c[x][y];
}
const int mod=998244353;
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	const int M=5005;p2[0]=1;
	for(int i=0;i<=M;i++)c[i][0]=c[i][i]=1;
	for(int i=1;i<=M;i++)for(int j=1;j<i;j++)c[i][j]=(c[i-1][j-1]+c[i-1][j])%mod;
	for(int i=1;i<=M;i++)p2[i]=p2[i-1]*2%mod;
	rd();int T=rd();while(T--)
	{
		int n=rd(),m=rd();
		for(int i=1;i<=n;i++)a[i]=rd();
		sort(a+1,a+n+1,greater<int>());
		int p2=1;
		int ans=0;
		for(int i=1;i<=n;i++)
		{
			while(a[p2]>=2*a[i])p2++;
			int p1=i+1;
			for(int j=p2;a[j]>a[i];j++)
			{
				while(p1<=n&&a[i]+a[p1]>=a[j])p1++;
				int A=j-1,B=i-max(j+1,p2),C=n+1-p1;
				ans=(ans+ch(A+B,m-2-A)*::p2[C])%mod;
				// cout<<i<<' '<<j<<' '<<A<<' '<<B<<' '<<C<<' '<<ans<<endl;
			}
		}
		printf("%lld\n",(::p2[n]-ans+mod)%mod);
	}
}