#include<bits/stdc++.h>
using namespace std;
#define LL long long
#define fre {freopen("candy.in","r",stdin);freopen("candy.out","w",stdout);}
LL n,m,posx,minn=1e10,ans,sy,pos;
struct node
{
	LL x,y,sum;
	bool operator <(const node &ne) const
	{
		return ne.x>x;
	}
}a[100500];
signed main()
{
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	fre;
	cin>>n>>m;
	for(LL i=1;i<=n;++i)
	{
		cin>>a[i].x>>a[i].y;
		a[i].sum=a[i].x+a[i].y;
		if(a[i].sum<=minn)
		{
			if(a[i].sum==minn&&a[i].x<posx) posx=a[i].x,pos=i;
			if(a[i].sum<minn) minn=a[i].sum,posx=a[i].x,pos=i;
		} 
	}
	a[pos].x=1e10;
	sort(a+1,a+1+n);
	for(LL i=1;i<=n;i+=2)
	{
		if(a[i].x+a[i+1].x<minn&&i<n-1) m=m-a[i].x-a[i+1].x,ans+=2;
		else
		{
			LL fg=0,posy=minn-posx;
			if(a[i].x+posx<minn) m=m-a[i].x-posx,ans+=2,fg=1;
			//cout<<minn<<" "<<m<<" "<<posx<<endl;
			ans+=m/minn*2;sy=m%minn;
			//cout<<a[i].x<<" "<<sy<<" "<<ans<<" "<<posy<<" "<<fg<<endl;
			if(fg)
			{
				i++;
				if(a[i].x<=sy&&a[i].x<=posy)
				{
					++ans,sy-=a[i].x;
					if(posy<=sy) ++ans;
				}
				if(posy<a[i].x&&posy<=sy)
				{
					++ans,sy-=posy;
					if(a[i].x<=sy) ++ans;
				}
			}
			else 
			{
				if(a[i].x<=sy&&a[i].x<=posx)
				{
					++ans,sy-=a[i].x;
					if(posx<=sy) ++ans;
				}
				if(posx<a[i].x&&posx<=sy)
				{
					++ans,sy-=posx;
					if(a[i].x<=sy) ++ans;
				}
			}
			break;
		}
	}
	cout<<ans<<endl;
	return 0;
}