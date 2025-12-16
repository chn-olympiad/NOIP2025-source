#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int N=1e5+10;
int n;
ll m,a[N],b[N];
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	ll mn=INT_MAX,ans=0,sum=0;
	for(int i=1;i<=n;i++)
	{
		scanf("%lld%lld",&a[i],&b[i]);
		mn=min(mn,a[i]+b[i]);
	}
	sort(a+1,a+n+1);//no b
	ans=m/mn*2;
	for(int i=1;i<=n;i++)
	{
		sum+=a[i];
		ans=max(ans,(m-sum)/mn*2+i);
	}
	printf("%lld\n",ans);
	return 0;
}
