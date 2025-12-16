#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=1e5+5;
int n;
ll m,b[N],ans;
struct candy
{
	ll x,y;
}a[N];
bool cmp(candy x,candy y)
{
	return x.x+x.y<y.x+y.y;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	for (int i=1;i<=n;i++)scanf("%lld%lld",&a[i].x,&a[i].y),b[i]=a[i].x;
	sort(a+1,a+n+1,cmp);
	sort(b+1,b+n+1);
	ans=(m/(a[1].x+a[1].y))*2;
	for (int i=1;i<=n;i++)
	{
		b[i]+=b[i-1];
		ans=max(ans,((m-b[i])/(a[1].x+a[1].y))*2ll+(ll)i);
	}
	printf("%lld",ans);
	return 0;
}
