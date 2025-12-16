#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define N 5009
#define MOD 998244353
ll c,t,ans=1,n,m,a[N];
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--)
	{
		scanf("%lld%lld",&n,&m);
		for(int i=1;i<=n;i++) scanf("%lld",&a[i]);
		for(int i=1;i<=n;i++) ans=ans*2%MOD;
		printf("%lld\n",ans);
	}
	return 0;
}
