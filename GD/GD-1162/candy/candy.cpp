#include<bits/stdc++.h>
#define ll long long
#define x first
#define y second
using namespace std;
const int N=1e5+5;
int n;
ll m;
pair<ll,ll> a[N];
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	for(int i=1;i<=n;i++)
		scanf("%lld%lld",&a[i].x,&a[i].y);
	sort(a+1,a+1+n);
	ll ans=0,sum=0,minn=1e17+5;
	for(int i=1;i<=n;i++) minn=min(minn,a[i].x+a[i].y);
	for(int i=0;i<=n;sum+=a[i+1].x,i++)
	{
		if(m<sum) break;
		ans=max(ans,i+(m-sum)/minn*2ll);
	}
	printf("%lld",ans);
	return 0;
}
