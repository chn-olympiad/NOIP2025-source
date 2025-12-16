#include<bits/stdc++.h>
using namespace std;
long long n,m,x[100005],y[100005],mn=1e18;
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;i++)
	{
		scanf("%lld%lld",&x[i],&y[i]);
		mn=min(x[i]+y[i],mn);
	}
	sort(x+1,x+1+n);
	long long sum=0,mx=0;
	for(int i=0;i<=n;i++)
	{
		sum+=x[i];
		if(sum<m) mx=max(mx,i+((m-sum)/mn)*2);
	}
	printf("%lld",mx);
	return 0;
}
