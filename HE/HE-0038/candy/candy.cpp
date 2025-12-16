#include<cstdio>
#include<algorithm>
using namespace std;
constexpr int N=1e5;
int a[N+5];
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n,mn=2e9;
	long long m;
	scanf("%d%lld",&n,&m);
	for(int i=1;i<=n;i++)
	{
		int b;
		scanf("%d%d",a+i,&b);
		mn=min(mn,a[i]+b);
	}
	sort(a+1,a+n+1);
	long long ans=m/mn*2,rt=m%mn;
	for(int i=1;i<=n;i++)
	{
		if(a[i]<=rt)
		{
			ans++;
			rt-=a[i];
		}
		else if(i+1<=n&&a[i]+a[i+1]<mn)
		{
			rt+=mn;
			rt-=a[i]+a[i+1];
			i++;
		}
	}
	printf("%lld",ans);
	return 0;
}
