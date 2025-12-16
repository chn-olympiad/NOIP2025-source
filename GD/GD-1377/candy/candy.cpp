#include <iostream>
#include <algorithm>
using namespace std;
long long n,m,ans=0,maxx=0;
bool flag;
struct candy
{
	long long x,y,cnt,id;
	double avg;
}a[100001];
bool cmp1(candy a,candy b)
{
	if(a.avg==b.avg) return a.x<b.x;
	return a.avg<b.avg;
}
bool cmp2(candy a,candy b)
{
	return a.x<b.x;
 } 
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i].x>>a[i].y;
		a[i].avg=(a[i].x+a[i].y)/2.0;
		a[i].id=i;
	}
	sort(a+1,a+n+1,cmp1);
	//cout<<a[1].x<<" "<<a[1].y<<endl;
	a[1].cnt=(int)(m/a[1].avg)/2*2;
	m-=a[1].cnt*a[1].avg;
	ans+=a[1].cnt;
	candy p;
	p.x=a[1].x,p.y=a[1].y,p.id=a[1].id,p.cnt=a[1].cnt,p.avg=a[1].avg;
	sort(a+1,a+n+1,cmp2);
	/*for(int i=1;i<=n;i++)
	{
		cout<<a[i].x<<" "<<a[i].y<<endl;
		if(p.x+p.y<a[i].x) break;
	}*/
	for(int i=1;i<=n;i++)
	{
		flag=false;
		if(m>=a[i].x)
		{
			if(a[i].id!=p.id) m-=a[i].x,ans++,flag=true;
			else if(p.cnt%2==0) m-=a[i].x,p.cnt++,ans++,flag=true;
		}
		else
		{
			if((p.cnt-2)%2==0&&m<a[i].x&&p.y+m>a[i].x&&!flag) /*cout<<"y ",*/m+=p.y-a[i].x,p.cnt--,flag=true;
			if(p.cnt%2==1&&m<a[i].x&&p.x+m>a[i].x&&!flag) /*cout<<"x ",*/m+=p.x-a[i].x,p.cnt--,flag=true;
			if((p.cnt-2)%2==0&&m<a[i].x&&p.x+p.y+m>a[i].x*2&&!flag) /*cout<<"x y ",*/m+=p.x+p.y-a[i].x,p.cnt-=2,ans--,flag=true;
		}
		if(p.x+p.y<a[i].x) break;
		maxx=max(maxx,ans);
		//cout<<ans<<" "<<m<<endl;
	}
	cout<<maxx<<endl;
	return 0;
}
