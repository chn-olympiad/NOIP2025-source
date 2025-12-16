#include<bits/stdc++.h>
#include<cassert>

#define int long long
using namespace std;
const int inf=1073741823,INF=4611686018427387903,MOD=998244353;
namespace WA90
{
	int n,m;
	int ans=0;
	int a[5010];
	
	const int N=1000000;
	int fr[1000010],inv[1000010],pw[1000010];
	inline int power(int x,int y){int s=1;for(;y;y>>=1,x=x*x%MOD)if(y&1)s=s*x%MOD;return s;}
	inline void init()
	{
		fr[0]=pw[0]=1;
		for(int i=1;i<=N;++i)pw[i]=pw[i-1]*2%MOD;
		for(int i=1;i<=N;++i)fr[i]=fr[i-1]*i%MOD;
		inv[N]=power(fr[N],MOD-2);
		for(int i=N-1;i>=0;--i)inv[i]=inv[i+1]*(i+1)%MOD;
	}
	inline int C(int n,int m){return (m<0||m>n)?0:(fr[n]*inv[m]%MOD*inv[n-m]%MOD);}
	
	inline bool cmp(int x,int y){return x>y;}
	void mian()
	{
		ans=0;
		cin>>n>>m;
		for(int i=1;i<=n;++i)cin>>a[i];
		sort(a+1,a+1+n,cmp);
//		for(int i=1;i<=n;++i)
//		cerr<<a[i]<<endl;
//		cerr<<endl;
		for(int i=1;i<=n;++i)//i last cost 1
		{
			int v=a[i]*2;
			int p=upper_bound(a+1,a+1+n,v,cmp)-a;
			for(int j=p,k=i+1;j<i;++j)if(a[j]!=a[i])//j cost 2
			{
				int now=j;
				int fre=j-1+i-j-1;
				int val=C(fre,m-1-now);
				while(k<=n&&a[k]+a[i]>=a[j])++k;
				ans=(ans+val*pw[n-k+1])%MOD;
			}
		}
//		cerr<<pw[n]<<endl;
		ans=(pw[n]-ans)%MOD;
		ans=(ans+MOD)%MOD;
		cout<<ans<<endl;
	}
	void Mian()
	{
		init();
		int T=1,c;
		cin>>c>>T;
		while(T--)mian();
	}
}
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	WA90::Mian();
	return 0; 
}
