#include<bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
const ll N=100005,inf=9e18;
using namespace std;
ll n,a[N],q,x,y,sum[N],s[N],maxn[N];
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%lld",&n);
	for(ll i=1;i<=n;i++)
	{
		scanf("%lld",&a[i]);
		sum[i]=sum[i-1]+a[i];
		maxn[i]=-inf;
	}
	scanf("%lld",&q);
	while(q--)
	{
		scanf("%lld %lld",&x,&y);
		ull ans=0;
		for(ll i=x;i<=y;i++)
		{
			for(ll j=1;j<=n;j++)
			{
				s[j]=0;
			}
			for(ll j=1;j+i-1<=n;j++)
			{
				ll l=j,r=j+i-1;
				s[j]=sum[r]-sum[l-1];
//				printf("%lld ",s[j]);
			}
//			printf("\n");
			for(ll j=1;j<=(n-i+1)/2+(n-i+1)%2;j++)
			{
				maxn[j]=max(maxn[j-1],s[j]);
			}
			for(ll j=n-i+1;j>=(n-i+1)/2;j--)
			{
				maxn[j]=max(maxn[j+1],s[j]);
			}
		}
//		printf("1");
		for(ull i=1;i<=n;i++)
		{
			ans^=(i*maxn[i]);
//			printf("%lld ",maxn[i]);
			s[i]=maxn[i]=0;
		}
		printf("%llu\n",ans);
	}
	return 0;
}
