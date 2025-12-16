#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll N=1e5+9;
ll n,m,x[N],y,mn=1e18,sum,ans;
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;i++)
	{
		scanf("%lld%lld",&x[i],&y);
		mn=min(mn,x[i]+y);
	}
	sort(x+1,x+n+1);
	for(int i=1;i<=n&&x[i]*2<=mn&&m>=x[i];i++)
	{
		ans++;
		m-=x[i];
		sum=i;
	}
	ans+=m/mn*2;
	m%=mn;
	if(sum<n&&m>=x[sum+1])printf("%lld",ans+1);
	else if(m+x[sum]>=mn)printf("%lld",ans+1);
	else printf("%lld",ans);
	return 0;
}
