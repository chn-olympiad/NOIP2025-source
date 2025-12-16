#include<bits/stdc++.h>
using namespace std;
long long pir=1e18;
long long ls[100005];
long long ans=0;
bool cmp(long long a,long long b)
{
	return a<b;
}
long long lmax(long long a,long long b)
{
	if(a>b) return a;
	return b;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	long long n,m;
	scanf("%lld%lld",&n,&m);
	for(long long i=1;i<=n;i++)
	{
		long long x,y;
		scanf("%lld%lld",&x,&y);
		if(x+y<pir)pir=x+y;
		ls[i]=x;
	}
	sort(ls+1,ls+1+n,cmp);
	long long cnt=0;
	for(long long i=0;i<=n;i++)
	{
		cnt+=ls[i];
		if(cnt>m) break;
		ans=lmax(ans,i+(m-cnt)/pir*2);
	}
	printf("%lld",ans);
	return 0;
}
