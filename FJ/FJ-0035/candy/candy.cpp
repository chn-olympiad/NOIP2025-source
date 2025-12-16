#include<cstdio>
#include<cstdlib>
#include<cstring>
#include<iostream>
#include<algorithm>
#include<cmath>
#include<vector>
using namespace std;
const int N=100000,inf=2000000000;
int x[N];
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n,z,i,y;
	long long m,ans;
	scanf("%d%lld",&n,&m);
	z=inf;
	for (i=0;i<n;i++)
	{
		scanf("%d%d",&x[i],&y);
		z=min(z,x[i]+y);
	}
	sort(x,x+n);
	ans=0;
	for (i=0;;i++)
	{
		ans=max(ans,m/z*2+i);
		if (i==n) break;
		m-=x[i];
		if (m<0) break;
	}
	printf("%lld",ans);
	return 0;
}
