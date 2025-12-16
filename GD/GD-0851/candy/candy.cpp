#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,m,ans,rm,vb[100001];
struct candy{
	int x,y,sum;
}a[100001],b[100001];
bool cmps(candy& x,candy& y)
{
	if(x.sum!=y.sum)return x.sum<y.sum;
	else return x.x<y.x;
}
bool cmpx(candy& x,candy& y)
{
	if(x.x!=y.x)return x.x<y.x;
	else return x.y<y.y;
}
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;i++)
	{
		scanf("%lld%lld",&a[i].x,&a[i].y);
		a[i].sum=a[i].x+a[i].y;
		b[i]=candy{a[i].x,a[i].y,a[i].sum};
	}
	sort(a+1,a+n+1,cmps);
	sort(b+1,b+n+1,cmpx);
	rm=m;
	for(int i=1;i<=n;i++)
	{
		if(b[i].x*2>=a[1].sum)break;
		ans++;
		rm-=b[i].x;
		vb[i]=1;
	}
	ans=ans+(rm/a[1].sum*2);
	rm=rm-(rm/a[1].sum*a[1].sum);
	for(int i=1;i<=n;i++)
	{
		if(vb[i]==0&&rm>=b[i].x){
			rm-=b[i].x;
			ans++;
		}
		if(vb[i]==1&&rm>=b[i].y){
			rm-=b[i].y;
			ans++;
		}
	}
	printf("%lld",ans);
	return 0;
}
