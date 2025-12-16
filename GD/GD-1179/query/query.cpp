//Author: mairuisheng
//#pragma GCC optimize(3)
#include<cstdio>
#define ull unsigned long long
#define int long long
using namespace std;
inline int read()
{
	int x=0,f=1;
	char s;
	s=getchar();
	while(s<48||s>57)
	{
		if(s=='-')f=-f;
		s=getchar();
	}
	while(s>47&&s<58)
	{
		x=(x<<3)+(x<<1)+s-48;
		s=getchar();
	}
	return x*f;
}
constexpr int N=5e4+1;
int n,q;
int a[N],sum[N];
signed main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	n=read();
	int i,l,r,j;
	ull sp,res=0ull;
	for(i=1;i<=n;++i)
	{
		a[i]=read();
		sum[i]=sum[i-1]+a[i];
	}
	q=read();
	while(q--)
	{
		l=read();
		r=read();
		res=0;
		for(i=1;i<=n;++i)
		{
			for(j=i;j;--j)
			{
				if(j+l<i)break;
				sp=(ull)(sum[j+l]-sum[j]);
				res^=sp;
			}
		}
		printf("%llu\n",res);
	}
	return 0;
}
