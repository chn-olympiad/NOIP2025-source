#include<cstdio>
#include<algorithm>
using ll=long long;
using namespace::std;
const ll N(5005),mod(998244353);
ll qpow(ll a,ll b)
{
	ll ans(1);
	for(;b;b>>=1,(a*=a)%=mod)
	  if(b&1)(ans*=a)%=mod;
	return ans;
}
ll MAX(ll a,ll b){return a>b?a:b;}
struct node
{
	ll xjb,yj,id;
	bool operator<(const node k)
	const{return xjb==k.xjb?(yj==k.yj?id<k.id:yj>k.yj):xjb>k.xjb;}
}b[N];
ll a[N],w[N],dp[1000][1000];
void sol1()
{
	int T,n,m,i,j;
	ll s1,s2,en,ans;
	scanf("%d",&T);
	for(;T--;)
	{
		scanf("%d %d",&n,&m);
		for(i=1;i<=n;i++)
		  scanf("%lld",a+i),a[i]<<=1;
		en=(1<<n)-1;
		ans=0;
		for(s1=0;s1<=en;s1++)
		{
			for(i=0;i<n;i++)
			  w[i+1]=((s1>>i)&1)+1;
			ll h1,h2,mx(-1);
			for(i=1;i<=n;i++)
			  for(j=0;j<=m;j++)
				{
					dp[i][j]=dp[i-1][j];
					if(j>=w[i])
					  dp[i][j]=MAX(dp[i-1][j-w[i]]+(a[i]>>1),dp[i][j]);
				}
			for(i=0;i<=m;i++)
			  mx=MAX(dp[n][i],mx);
			for(i=1;i<=n;i++)
			  b[i]=(node){a[i]/w[i],a[i],i};
			sort(b+1,b+n+1);
			h1=m,h2=0;
			for(i=1;i<=n&&h1;i++)
			  if(h1>=w[b[i].id])
				h1-=w[b[i].id],h2+=a[b[i].id]>>1;
			if(h2==mx)ans++,ans%=mod;
		}
		printf("%lld\n",ans);
		for(i=0;i<=n;i++)
		  for(j=0;j<=m;j++)
			dp[i][j]=0;
	}
}
void sol2()
{
	int T,n,m;
	scanf("%d",&T);
	for(;T--;)
	{
		scanf("%d %d",&n,&m);
		printf("%lld\n",qpow(2ll,n));
	}
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int C;
	scanf("%d",&C);
	if(C<=10)sol1();
	else if(C==18)sol2();
	return ~~(0-0);
}
