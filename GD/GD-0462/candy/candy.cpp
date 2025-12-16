#include<iostream>
#include<cstdio>
#include<algorithm>
using namespace std;
const int N=1e5+5;
struct ooo
{
	int x;
	int y;
}a[N];
int n;
long long s=1e13,m,ans=0;
bool cmp(ooo aa,ooo bb)
{
	if(aa.x!=bb.x)
	return aa.x<bb.x;
	return aa.y<bb.y;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	for(int i=1;i<=n;i++)
	{
		int x,y;
		scanf("%d%d",&x,&y);
		a[i]=(ooo){x,y};
		s=min(s,1ll*(x+y));
	}
	sort(a+1,a+n+1,cmp);
	long long res=m;
	ans=max(ans,1ll*(res/s)*2);
	for(int i=1;i<=n;i++)
	{
		res-=a[i].x;
		if(res<0)
		break;
		ans=max(ans,1ll*(res/s)*2+i);
	}
	cout<<ans;
	return 0;
}
