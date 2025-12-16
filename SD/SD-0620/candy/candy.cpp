#include <cstdio>
#include <cstring>
#include <algorithm>
#include <vector>
typedef unsigned long long ull;
typedef long long ll;
const ull N=100010;
ull n,m;
ull c[N];
ull mninf;
ull ans,sm;
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%llu%llu",&n,&m);
	mninf=~0ull;
	for(ull i(1);i<=n;++i)
	{
		ull x,y;
		scanf("%llu%llu",&x,&y);
		c[i]=x;
		if(x+y<mninf) mninf=x+y;
	}
	std::sort(c+1,c+n+1);
	ans=2*(m/mninf);
	for(ull i(1);i<=n;++i)
	{
		if(c[i]<=m) m-=c[i],++sm;
		ull res=sm+2*(m/mninf);
		if(res>ans) ans=res;
	}
	printf("%llu",ans);
	return 0;
}
/*
buy (inf,x+y)+(1,x)

*/
