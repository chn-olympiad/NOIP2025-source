#include<cstdio>
#include<iostream>
#include<algorithm>
using namespace std;
const int maxn=1e6;
long long n,m,x[maxn],y;
long long mi=1e18;
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;i++)
	{
		scanf("%lld%lld",&x[i],&y);
		mi=min(mi,x[i]+y); 
	}
	long long s=0,ans=0;
	sort(x+1,x+n+1);
	for(int i=0;i<=n;i++)
	{
		s+=x[i];
		ans=max(ans,(m-s)/mi*2+i);
	}
	printf("%lld",ans);
	return 0;
}
