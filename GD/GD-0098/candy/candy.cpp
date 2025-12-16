#include<bits/stdc++.h>
using namespace std;
const int N=1e5+5;
long long a[N*3];
int ss;
bool cmp(long long x,long long y)
{
	return x<y;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n,i;long long m,ans=0,mi=1e18,x,y;
	scanf("%d%lld",&n,&m);
	for(i=1;i<=n;i++)
	{
		scanf("%lld%lld",&x,&y);
		if(x<y)
		a[++ss]=x,swap(x,y);
		a[++ss]=x;mi=min(mi,x+y);
	}
	sort(a+1,a+ss+1,cmp);
	for(i=0;i<=ss;i++)
	{
		m-=a[i];
		if(m<0)
		break;
		ans=max(ans,i+m/mi*2);
	}
	printf("%lld",ans);
	return 0;
}
