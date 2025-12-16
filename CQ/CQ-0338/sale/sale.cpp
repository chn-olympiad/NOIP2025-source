#include<cstdio>
#include<algorithm>
using namespace std;

#define N 5005
#define M ((N<<1)-1)
#define int long long

const int mod=998244353;

namespace code
{
	int n,m;
	int a[N];
	int w[N];
	int dp[M];
	int b[N];
	
	void dfs(int i,int &ans)
	{
		if(i>n)
		{
			// w[1]=w[2]=1;
			// w[3]=2;
			for(int i=0;i<=m;++i)
				dp[i]=0;
			for(int i=1;i<=n;++i)
				for(int j=m;j>=w[i];--j)
					dp[j]=max(dp[j],dp[j-w[i]]+a[i]);
			// fprintf(stderr,"[%lld]\n",dp[n][m]);
			for(int i=1;i<=n;++i) b[i]=i;
			sort(b+1,b+n+1,[](int x,int y){return a[x]*w[y]==a[y]*w[x]?(a[x]==a[y]?x<y:a[x]>a[y]):a[x]*w[y]>a[y]*w[x];});
			int t=0,tm=m;
			for(int it=1;it<=n;++it)
			{
				int i=b[it];
				if(tm>=w[i]) t+=a[i],tm-=w[i];
			}
			if(dp[m]!=t)
			{
				// fprintf(stderr,"out:%lld ans:%lld m=%lld\n",t,dp[n][m],m);
				// for(int it=1;it<=n;++it)
				// {
				// 	int i=b[it];
				// 	// fprintf(stderr,"%lld/%lld%c",a[i],w[i]," \n"[it==n]);
				// }
				// fputc('\n',stderr);
			}
			else ++ans;
			return;
		}
		w[i]=1;
		dfs(i+1,ans);
		w[i]=2;
		dfs(i+1,ans);
	}
	
	signed main()
	{
		int c,tt;
		scanf("%lld%lld",&c,&tt);
		while(tt--)
		{
			scanf("%lld%lld",&n,&m);
			for(int i=1;i<=n;++i)
				scanf("%lld",&a[i]);
			if(m==(n<<1)-1)
			{
				int t=1;
				for(int i=1;i<=n;++i)
					t=(t<<1)%mod;
				printf("%lld\n",t);
			}
			else
			{
				int t=0;
				dfs(1,t);
				printf("%lld\n",t);
				// fputs("--------\n",stderr);
			}
		}
		return 0;
	}
}

signed main()
{
	// freopen("err.txt","w",stderr);
	// freopen("sale2.in","r",stdin);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	code::main();
	return 0;
}/*
241951671
241951671
251607302
335678433
483903342
*/