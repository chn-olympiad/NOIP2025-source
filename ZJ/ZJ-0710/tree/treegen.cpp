#include<cstdio>
#include<algorithm>
#include<chrono>
#include<random>
#define F(i,l,r) for(int i=(l),i##_end=(r);i<i##_end;++i)
using namespace std;
constexpr int N=15;
mt19937 rnd(chrono::steady_clock::now().time_since_epoch().count());
#define rnd() (int)(rnd()>>1)
int tt=200;
int main()
{
	tt=1;
	printf("%d\n",tt);
	while(tt--)
	{
		int n=rnd()%19+1;n=5;
		printf("%d %d\n",n,min(n-1,800));
		F(i,1,n)printf("%d ",i-rnd()%min(i,30));
		puts("");
	}
	return 0;
}
