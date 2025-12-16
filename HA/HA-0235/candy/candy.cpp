#include <bits/stdc++.h>
using namespace std;
const int N = 100005;
int n;
long long m,x[N],y[N],p,sum,ans;
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	p = 1e18;
	for (int i=1;i<=n;i++)
	{
		scanf("%lld%lld",&x[i],&y[i]);
		p = min(p,x[i]+y[i]);
	}
	sort(x+1,x+n+1);
	ans = m/p*2;
	for (int i=1;i<=n;i++)
	{
		sum += x[i];
		ans = max(ans,(m-sum)/p*2+i);
	}
	printf("%lld",ans);
	return 0;
}
