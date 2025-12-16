#include<cstdio>
#include<iostream>
#include<algorithm>
#define ll long long
using namespace std;
const int N=1e5+10;
const ll Inf=1e18+10;
struct Node
{
	ll x,y;
}a[N];
bool cmp(Node x,Node y)
{
	return x.x==y.x?x.y<y.y:x.x<y.x;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n;
	ll ans,m,mn=Inf;
	scanf("%d%lld",&n,&m);
	for(int i=1;i<=n;i++)
	{
		scanf("%lld%lld",&a[i].x,&a[i].y);
		mn=min(mn,a[i].x+a[i].y);
	}
	sort(a+1,a+n+1,cmp);
	ans=m/mn*2;
	for(int i=1;i<=n;i++)
		if(m>=a[i].x)
		{
			m-=a[i].x;
			ans=max(ans,m/mn*2+i);
		}
	printf("%lld",ans);
	return 0;
}
