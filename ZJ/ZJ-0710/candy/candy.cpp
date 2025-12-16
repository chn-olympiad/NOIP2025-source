#include<cstdio>
#include<algorithm>
#include<limits>
#define F(i,l,r) for(int i=(l),i##_end=(r);i<i##_end;++i)
using namespace std;
typedef long long ll;
constexpr int N=1e5+5;
int n,a[N],mb;
ll m;
int main()
{
#ifndef LOCAL
#ifndef ONLINE_JUDGE
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
#endif
#endif
	scanf("%d%lld",&n,&m);
	mb=numeric_limits<int>::max();
	F(i,0,n)
	{
		int x,y;scanf("%d%d",&x,&y);
		a[i]=x;
		mb=min(mb,x+y);
	}
	sort(a,a+n);
	ll ans=m/mb*2;
	F(i,0,n)
	{
		m-=a[i];
		if(m<0)break;
		ans=max(ans,m/mb*2+i+1);
	}
	printf("%lld\n",ans);
	return 0;
}
