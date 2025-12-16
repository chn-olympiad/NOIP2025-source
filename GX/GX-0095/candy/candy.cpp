#include<iostream>
#include<cstdio>
#include<cmath>
#include<queue>
#include<algorithm>
#include<string>
#include<cstring>
using namespace std;
#define N 100011
#define int long long
int n,m,k;
int mx=3e9;
struct ss
{
	int x,y;
	int id;
}a[N];
int ql[N];
bool cmp(ss a,ss b)
{
	if(a.x!=b.x)
		return a.x<b.x;
	else if(a.y!=b.y)
		return a.y<b.y;
}
int num;
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		scanf("%lld%lld",&a[i].x,&a[i].y);
		mx=min(mx,a[i].x+a[i].y);
	}
	sort(a+1,a+n+1,cmp);
	for(int i=1;i<=n;i++)
		if(a[i].x+a[i].y==mx)
			ql[++k]=i;
	for(int i=2;i<=n;i=i+2)
	{
		if(m>=(a[i].x+a[i-1].x)&&a[i].x+a[i-1].x<mx)
		{
			m=m-(a[i].x+a[i-1].x);
			num=num+2;
			a[i].id=a[i-1].id=1;
		}
	}
	int a1=m/mx;
	num=num+a1*2;
	a[ql[1]].id=(a[ql[1]].id+a1*2)%2;
	m=m%mx;
	for(int i=1;i<=n;i++)
		if(a[i].id==1)
			swap(a[i].x,a[i].y);
	sort(a+1,a+n+1,cmp);
	//for(int i=1;i<=n;i++)
		//cout<<a[i].x<<" "<<a[i].y<<endl;
	for(int i=1;i<=n;i++)
		if(m>=a[i].x)
		{
			m=m-a[i].x;
			num++;
		}
	cout<<num;
	return 0;
}
