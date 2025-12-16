#include<bits/stdc++.h>
#define N 100005
#define inf 0x3f3f3f3f3f3f3f3f
using namespace std;
long long n,m,x[N],y[N],ans,res;
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;i++) scanf("%lld%lld",&x[i],&y[i]);
	long long minn=inf;
	for(int i=1;i<=n;i++) minn=min(minn,x[i]+y[i]);
	res=m/minn*2,m%=minn;
	sort(x+1,x+n+1);
	for(int i=1;i<=n;i++)
	{
		if(x[i]<=m) m-=x[i],ans++;
		else if(i<n&&x[i]+x[i+1]<=minn&&res>=2) res-=2,m+=minn,m-=x[i],ans++;
	}
	printf("%lld\n",ans+res);
	return 0;
}

