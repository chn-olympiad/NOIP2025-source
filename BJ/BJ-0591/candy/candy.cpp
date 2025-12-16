#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int N=1e5+10;
struct node{
	ll x,y;
}a[N];
ll n,m;
bool cmp(node n1,node n2)
{
	return n1.x+n1.y<n2.x+n2.y;
}
bool cmp2(node n1,node n2)
{
	return n1.x<n2.x;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
		cin>>a[i].x>>a[i].y;
	sort(a+1,a+n+1,cmp);
	ll ans=0,t=m/(a[1].x+a[1].y);
	ans=t*2;
	//ll lm=m;
	m%=(a[1].x+a[1].y);
	a[++n]=a[1];
	sort(a+2,a+n+1,cmp2);
	int l=2;
	ll lsum=m,lans=ans;
/* 3 15
1 7
2 3
3 1*/
	//for(int i=1;i<=n;i++)
	//	cout<<a[i].x<<" "<<a[i].y<<"\n";
	for(int i=0;i<=t&&l<=n;i++)
	{
		//ll sum=i*(a[1].x+a[1].y)+lsum,anss=lans-i*
		
		2;
		ll sum=a[1].x+a[1].y+lsum,anss=lans-2;
		if(i==0)
			sum=sum-a[1].x-a[1].y,anss+=2;
		while(sum-a[l].x>=0&&l<=n)
		{
			anss++,sum-=a[l].x;
			l++;
		}
		lsum=sum,lans=anss,ans=max(ans,anss);
	}
	cout<<ans;
	return 0;
}
