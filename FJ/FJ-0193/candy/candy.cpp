#include<iostream>
#include<cstdio>
#include<algorithm>
#define ll long long
using namespace std;
struct edge
{
	int x,y,id;
}a[100001],c[100001],b[100001];
ll m;
int n,ans,tot,p[100001];
inline bool cmp(edge aa,edge bb)
{
	if(aa.x+aa.y==bb.x+bb.y) return aa.x<bb.x;
	else return aa.x+aa.y<bb.x+bb.y;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	std::cin.tie(0)->sync_with_stdio(false);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
		cin>>a[i].x>>a[i].y,a[i].id=i,b[i]=a[i];
	sort(a+1,a+n+1,cmp);
	for(int i=1;i<=n;i++)
		if(a[1].x+a[1].y>b[i].x*2&&i!=a[1].id)
			c[++tot]=b[i];	
	for(int i=1;i<=tot;i++)
		if(c[i].id!=a[1].id)
			m-=c[i].x,++ans,p[i]=1;
	p[a[1].id]=1;
	if(a[1].x<a[1].y)
	{
		ans+=m/(a[1].x+a[1].y)*2;
		m%=(a[1].x+a[1].y);
		if(m>=a[1].x)
			++ans;
		cout<<ans;
	}
	else
	{
		ans+=m/(a[1].x+a[1].y)*2;
		m%=(a[1].x+a[1].y);
		if(m>=a[1].x)
			++ans;
		else
			for(int i=2;i<=n;i++)
				if(a[i].x<=m&&!p[a[i].id])
				{
					++ans;
					break;
				}
		cout<<ans;
	}
}
