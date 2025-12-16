#include<bits/stdc++.h>
using namespace std;
const int N=1e5+10;
long long n,m,minn=2e9+10,cnt,sum,ans,px,py,q;
struct Point{
	long long x,y;
}a[N];
bool cmp(Point x,Point y){
	return x.x<y.x;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;i++)
	{
		scanf("%lld%lld",&a[i].x,&a[i].y);
		if(a[i].x+a[i].y<minn) minn=a[i].x+a[i].y,px=a[i].x,py=a[i].y,q=i;
	}
	for(int i=1;i<=n;i++)
		if(a[i].x<px and a[i].x<py) ans++,m-=a[i].x,swap(a[i].x,a[i].y);
	ans+=m/minn*2,sum=m%minn;
	if(py>a[1].x)
	{
		swap(a[q].x,a[q].y);
		sort(a+1,a+n+1,cmp);
		cnt=py;
		sum+=py;
		for(int i=1;i<=n;i++)
		{
			cnt-=a[i].x;
			if(cnt<0) break;
			ans++;
			sum-=a[i].x;
			swap(a[i].x,a[i].y);
		}
	}
	sort(a+1,a+n+1,cmp);
	if(a[1].x+a[2].x<px+py)
	{
		ans--;
		cnt=px+py;
		sum+=px+py;
		for(int i=1;i<=n;i++)
		{
			cnt-=a[i].x;
			if(cnt<0) break;
			ans++;
			sum-=a[i].x;
			swap(a[i].x,a[i].y);
		}
	}
	sort(a+1,a+n+1,cmp);
	for(int i=1;i<=n;i++)
	{
		sum-=a[i].x;
		if(sum<0) break;
		ans++;
	}
	printf("%lld",ans);
	return 0;
}
