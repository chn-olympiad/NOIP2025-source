#include <bits/stdc++.h>
#define pb push_back
#define fr first
#define sc second
typedef long long ll;
typedef unsigned long long ull;
typedef double db;
typedef long double ldb;
using namespace std;

const ll N=200005;
ll n,m;
ll a[N],b[N];

int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;i++) scanf("%lld%lld",&a[i],&b[i]);
	
	ll mn2=1e18;
	for(int i=1;i<=n;i++)
		mn2=min(mn2,a[i]+b[i]);
	
	sort(a+1,a+1+n);
	ll sum=0,ans=0;
	for(int i=0;i<=n;i++)
	{
//		printf("%lld %lld\n",sum,mn2);
		if(sum<=m) ans=max(ans,i+(m-sum)/mn2*2);
		else break;
		sum+=a[i+1];
	}
	printf("%lld",ans);
	return 0;
}

