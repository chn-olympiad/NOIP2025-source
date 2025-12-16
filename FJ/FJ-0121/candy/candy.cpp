#include<stdio.h>
#include<algorithm>
typedef long long ll;
struct cn
{
	int x,y;
}c[100010];
bool cmp1(cn a,cn b)
{
	return a.x+a.y<b.x+b.y;
}
bool cmp2(cn a,cn b)
{
	return a.x<b.x;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n;
	ll m;
	scanf("%d%lld",&n,&m);
	for(int i=1;i<=n;i++)
		scanf("%d%d",&c[i].x,&c[i].y);
	std::sort(c+1,c+1+n,cmp1);
	ll one=c[1].x+c[1].y;
	ll ans=m/(c[1].x+c[1].y)*2,res=m%(c[1].x+c[1].y);
	ll now=ans;
	std::sort(c+1,c+1+n,cmp2);
	int i=1;
	while(i<=n)
	{
		if(res>=c[i].x)
		{
			res-=c[i].x;
			now++;
		}
		else
		{
			res+=one;
			now-=2;
			if(res>=c[i].x)
			{
				res-=c[i].x;
				now++;
			}
		}
		ans=std::max(ans,now);
		i++;
	}
	printf("%lld",ans);
	return 0;
}
