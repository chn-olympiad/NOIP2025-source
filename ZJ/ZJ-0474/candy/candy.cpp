#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int MXN = 100010;
int n;
ll m,a[MXN],b[MXN];
ll mn=1e18,ans;
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	for(int i=1;i<=n;i++)
	{
		scanf("%lld%lld",&a[i],&b[i]);
		mn=min(mn,a[i]+b[i]);
	}
	sort(a+1,a+n+1);
	ans=m/mn*2;
	for(int i=1;i<=n;i++)
	{
		a[i]+=a[i-1];
		if(m<a[i]) break;
		ans=max(ans,i+(m-a[i])/mn*2);
	}
	printf("%lld\n",ans);
	return 0;
}
