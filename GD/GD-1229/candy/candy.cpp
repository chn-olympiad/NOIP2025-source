#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+10;
int n,m,mx=1e16,q,ans;
bool vis[N];
struct mmm
{
	int x,y;
}d[N],a[N];
bool cmp(mmm x,mmm y)
{
	return x.x<y.x;
}
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout); 
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;i++)
	{
		scanf("%lld%lld",&d[i].x,&d[i].y);
		if(d[i].x+d[i].y<mx||(d[i].x+d[i].y==mx&&d[i].x>d[q].x))
		{
			mx=d[i].x+d[i].y;
			q=i;
		}
		a[i].x=d[i].x;
		a[i].y=i;
	}
	sort(a+1,a+n+1,cmp);
	int suml=0;
	int tsum=m/mx;
	ans=tsum*2+(m-tsum*mx>=d[q].x);
	for(int i=1;i<=n;i++)
	{
		//printf("%lld\n",a[i].y);
		if(a[i].y==q) continue;
		m-=a[i].x;
		suml++;
		int sum=m/mx;
		int anss=suml+sum*2+(m-sum*mx>=d[q].x);
		ans=max(ans,anss);
	}
	printf("%lld",ans);
	return 0;
}
