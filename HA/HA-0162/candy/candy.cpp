#include <iostream>
#include <cstdio>
#include <algorithm>
#include <cstring>
#include <cmath>
using namespace std;
#define ll long long
#define N 100010
int n;
ll m,ans,my;
struct node
{
	ll x,y;
}a[N],b[N];
bool cmp1(node n1,node n2)
{
	return n1.x+n1.y<n2.x+n2.y;
}
bool cmp2(node n1,node n2)
{
	return n1.x<n2.x;
}
void solve_j()
{
	sort(a+1,a+n+1,cmp1);
	ans+=m/(a[1].x+a[1].y)*2,m%=a[1].x+a[1].y;
	sort(a+1,a+n+1,cmp2);
	for(int i=1;i<=n;++i)
		if(m>=a[i].x) ++ans,m-=a[i].x;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>n>>m;my=m;
	for(int i=1;i<=n;++i)
		cin>>a[i].x>>a[i].y;
	sort(a+1,a+n+1,cmp2);
	for(int i=1;i<=n;++i)
		b[i].x=a[i].x,b[i].y=a[i].y;
	if(n<=1000)
	{
		ll anss=0;
		for(int i=0;i<=n;++i)
		{
			m=my,ans=0;
			for(int j=1;j<=n;++j)
				if(j<=i) a[j].x=b[j].y,a[j].y=b[j].x,m-=a[j].y,++ans;
				else a[j].x=b[j].x,a[j].y=b[j].y;
			solve_j();
			anss=max(anss,ans);
		}
		ans=anss;
	}
	else
		solve_j();
	cout<<ans<<'\n';
	
	return 0;
}
/*
3 15
1 7
2 3
3 1


2 10
4 1
3 3

*/
