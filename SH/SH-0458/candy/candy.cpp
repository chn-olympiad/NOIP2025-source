#include <cstdio>
#include <algorithm>
using namespace std;
const long long INF=1e16;
const int N=100100;
long long myx[N];
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n;
	long long m;
	scanf("%d%lld",&n,&m);
	long long minmyx=INF;
	for(int i=1;i<=n;i++)
	{
		long long tmpy;
		scanf("%lld%lld",&myx[i],&tmpy);
		long long sum=myx[i]+tmpy;
		if(sum<minmyx)
		{
			minmyx=sum;
		}
	}
	sort(myx+1,myx+1+n);
	long long ans=0;
	long long pre_myx=0;
	for(int i=0;i<=n;i++)
	{
		pre_myx+=myx[i];
		if(m<pre_myx) break;
		long long tmpans=((m-pre_myx)/minmyx)*2+i;
		if(tmpans>ans)
		{
			ans=tmpans;
		}
	}
	printf("%lld\n",ans);
	fclose(stdin);fclose(stdout);
	return 0;
}
