#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+10;
const int inf=0x3f3f3f3f3f3f3f3f;
struct node
{
	int x,y,id;
	bool operator<(const node &tmp) const
	{
		if(x==tmp.x)
		{
			return id<tmp.id;
		}
		return x<tmp.x;
	}
}a[N];
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n,m;
	scanf("%lld %lld",&n,&m);
	int minn=inf,pos=0;
	int ox=inf,oy=inf;
	for(int i=1;i<=n;i++)
	{
		scanf("%lld %lld",&a[i].x,&a[i].y);
		a[i].id=i;
		if(minn>=a[i].x+a[i].y)
		{
			if(minn==a[i].x+a[i].y&&ox>a[i].x)
			{
				ox=a[i].x;
				oy=a[i].y;
			}
			minn=a[i].x+a[i].y;
			pos=i;	
		}
	}
	a[pos]={inf,inf,inf};
	sort(a+1,a+1+n);
	int ans=m/minn;//买的个数 
	int fre=ans;//可删去的 
	int tot=ans*minn;//总花费 
	ans<<=1;
	int las=0;//最后可能的 
	for(int i=1;i<n;i+=2)
	{
		if(!fre)
		{
			break;
		}
		if(i==n-1)
		{
			las=i;
			break;
		}
		if(a[i].x+a[i+1].x+tot<=m)
		{
			ans+=2;
			tot+=a[i].x+a[i+1].x;
		}
		else if(a[i].x+a[i+1].x<=minn)
		{
			tot-=minn;
			tot+=a[i].x+a[i+1].x;
			fre--;
		}
		else
		{
			las=i;
			break;
		}
	}
	int tmpp=((m-tot)/minn); 
	fre+=tmpp;
	ans+=tmpp<<1;
	tot+=tmpp*minn;
	bool sw=0;
	if(ox+tot<=m)
	{
		sw=1;
		tot+=ox;
		ans++;
	}
	if(las)
	{
		if(tot+a[las].x<=m)
		{
			tot+=a[las].x;
			ans++;
		}
		else if(sw&&ox>=a[las].x)
		{
			tot-=ox;
			tot+=a[las].x;
		}
		else if(fre&&!sw&&oy>=a[las].x)
		{
			tot-=oy;
			tot+=a[las].x;
			fre--;
		}
	}
	printf("%lld\n",ans);
	return 0;
}
//二分 反贪 
