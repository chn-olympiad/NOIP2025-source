#include<bits/stdc++.h>
#define lll long long
using namespace std;
lll n,m,ma,sum;
lll a[100005];
lll b[100005];
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(lll i=1;i<=n;i++)
	{
		scanf("%lld%lld",&a[i],&b[i]);
		b[i]+=a[i];
	}
	sort(a+1,a+n+1);
	sort(b+1,b+n+1);
	ma=m/b[1]*2;
	for(lll i=1;i<=n;i++)
	{
		m-=a[i];
		if(m<0)break;
		sum=m/b[1]*2+i;
		ma=max(ma,sum);
	}
	printf("%lld",ma);
	return 0;
}
