#include<bits/stdc++.h>
using namespace std;
const long long mod=998244353;
long long T,C,n,m,a[5010];
long long mul(long long x)
{
	long long ans=0;
	if(x==1) return 2;
	if(x%2==1) return ans=mul(x/2)%mod*mul(x/2)%mod*2%mod;
	else return ans=mul(x/2)%mod*mul(x/2)%mod;
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%lld%lld",&C,&T);
	while(T--)
	{
		memset(a,0,sizeof(a));
		scanf("%lld%lld",&n,&m);
		for(int i=1;i<=n;i++)
			scanf("%lld",&a[i]);
		long long 
		ans=mul(m)%mod;
		printf("%lld\n",ans);
	}//为什么又考排列组合，还比去年的难，一分都拿不了，气笑了 
	return 0;
}
