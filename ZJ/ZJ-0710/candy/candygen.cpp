#include<cstdio>
#include<algorithm>
#include<chrono>
#include<random>
#define F(i,l,r) for(int i=(l),i##_end=(r);i<i##_end;++i)
using namespace std;
typedef long long ll;
constexpr int N=1e5+5;
mt19937 rnd(chrono::steady_clock::now().time_since_epoch().count());
#define rnd() (int)(rnd()>>1)
int n=rnd()%20+1,vx=rnd()%20+1,vy=rnd()%20+1;
ll m=rnd()%50+1;
int main()
{
	printf("%d %lld\n",n,m);
	F(i,0,n)printf("%d %d\n",rnd()%vx+1,rnd()%vy+1);
	return 0;
}
