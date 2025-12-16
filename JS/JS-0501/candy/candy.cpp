#include <cstdio>
#include <algorithm>
using namespace std;

const int MAXN = 1e5+5;
int n;
long long m;
int x[MAXN],y[MAXN];
long long ans;

int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	int minsum = 2000000005;
	for(int i=1;i<=n;++i)
	{
		scanf("%d%d",&x[i],&y[i]);
		minsum = min(minsum,x[i]+y[i]);
	}
	sort(x+1,x+n+1);
	for(long long j=(long long)(m/(1ll*minsum));j;--j)
	{
		long long res = j*2;
		long long t = m-j*minsum;
		for(int i=1;i<=n;++i)
		{
			if(x[i]<=t)
			{
				t -= x[i];
				res++;
			}
			else
				break;
		}
		if(ans<=res)
			ans = res;
		else
			break;
	}
	printf("%lld\n",ans);
	fclose(stdin);
	fclose(stdout);
	return 0;
}
