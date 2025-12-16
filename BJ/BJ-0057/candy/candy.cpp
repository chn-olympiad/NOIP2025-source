#include<stdio.h>
#include<algorithm>
using namespace std;
typedef long long LL;
const int NR=1e5+5;
int a[NR],b[NR];
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n;LL m;scanf("%d%lld",&n,&m);
	int mn=2e9;
	for(int i=1;i<=n;++i)
	{
		scanf("%d%d",a+i,b+i);
		mn=min(mn,a[i]+b[i]);
	}
	sort(a+1,a+n+1);
	LL ans=m/mn*2;
	LL s=0;
	for(int i=1;i<=n;++i)
	{
		s+=a[i];
		if(s>m) break;
		ans=max(ans,(m-s)/mn*2+i);
	}
	printf("%lld\n",ans);
	return 0;
}