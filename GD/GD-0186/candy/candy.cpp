#include<bits/stdc++.h>
using namespace std;
const long long inf=2147483647000000000;
const int N=1000009;
long long n,m,m1=inf,m2=inf,x[N],y[N];
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(long long i=1;i<=n;i++)
	{
		scanf("%lld%lld",&x[i],&y[i]);
		m1=min(m1,x[i]+y[i]);
	}
	sort(x+1,x+n+1);
	long long ans=m/m1*2;
	for(int i=1;i<=n;i++)
		m-=x[i],ans=max(ans,m/m1*2+i);
	printf("%lld\n",ans);
	return 0;
}
