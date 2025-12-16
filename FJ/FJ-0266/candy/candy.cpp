#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=1e5+5;
int n;
ll m;
struct node {int x,y;} a[N];
inline bool cmp(node a,node b) {return a.x<b.x||(a.x==b.x&&a.y<b.y);}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	int minn=2e9,id=0;
	for(int i=1;i<=n;++i)
	{
		scanf("%d%d",&a[i].x,&a[i].y);
		if(minn>a[i].x+a[i].y)
		{
			minn=a[i].x+a[i].y;
			id=i;
		}
		else if(minn==a[i].x+a[i].y&&a[i].x<a[id].x)
			id=i;
	}
	sort(a+1,a+1+n,cmp);
	ll ans=0,ind=0;
	for(int i=1;i<=n;++i)
	{
		if(i==id)
			continue;
		if(a[i].x*2<=minn)
		{
			++ans;
			m-=a[i].x;
		}
		else
		{
			ind=i;
			break;
		}
	}
	ans+=m/minn*2;
	m%=minn;
	multiset<pair<int,int>> s;
	for(int i=1;i<=n;++i)
	{
		if(i==id||i>=ind)
			s.insert({a[i].x,a[i].y});
		else
			s.insert({a[i].y,a[i].x});
	}
	while(1)
	{
		pair<int,int> beg=*s.begin();
		if(m<beg.first)
			break;
		m-=beg.first;
		++ans;
		s.erase(s.begin());
		swap(beg.first,beg.second);
		s.insert(beg);
	}
	printf("%lld",ans);
	return 0;
}
