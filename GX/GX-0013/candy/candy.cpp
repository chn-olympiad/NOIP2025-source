#include<iostream>
#include<cstdio>
#include<algorithm>
#define ll long long
using namespace std;
const int N=100005;
int n;
ll m,ans,sum[N];
struct node{ll x,y,id;}a[N];
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	for(int i=1;i<=n;i++) scanf("%lld%lld",&a[i].x,&a[i].y),a[i].id=i;
	sort(a+1,a+n+1,[](node x,node y){return x.x+x.y<y.x+y.y;});
	ans=m/(a[1].x+a[1].y)*2;
	ll res=m%(a[1].x+a[1].y),x=ans/2,y=ans/2;
	if(res>=a[1].x) x++,ans++,res-=a[1].x;
	sort(a+2,a+n+1,[](node x,node y){return x.x<y.x;});
	for(int i=2;i<=n;i++) sum[i]=sum[i-1]+a[i].x;
	ll nx=max(0ll,x-n),ny=max(0ll,y-n);
	while(nx<=x&&ny<=y)
	{
		ll s=nx*a[1].x+ny*a[1].y;
		int l=2,r=n,pos=0;
		while(l<=r)
		{
			int mid=l+(r-l)/2;
			if(sum[mid]+s<=m) pos=mid,l=mid+1;
			else r=mid-1;
		}
		ans=max(ans,nx+ny+pos-1);
		if(nx>ny) ny++;
		else nx++;
	}
	printf("%lld",ans);
	return 0;
}
