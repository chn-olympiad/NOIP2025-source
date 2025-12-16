#include<bits/stdc++.h>
using namespace std;
const int N=1e5+5;
int n,vis[N];
long long m,ans;
struct node{
	int x,y;
}a[N],b[N];
bool cmp2(node a,node b)
{
	return a.x<b.x;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	long long minn=1e18;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i].x>>a[i].y;
		if(a[i].x+a[i].y<minn)
		{
			minn=a[i].x+a[i].y;
		}
	}
	sort(a+1,a+n+1,cmp2);
	long long num1=0,num2=0;
	for(int i=1;i<=n;i++)
	{
		if(a[i].x*2<minn&&m>=a[i].x)
		{
			num2++;
			m-=a[i].x;
			vis[i]=1;
		}
	}
	num1=m/minn;
	m-=1ll*minn*num1;
	num1*=2;
	for(int i=1;i<=n;i++)
	{
		if(vis[i])b[i].x=a[i].y,b[i].y=a[i].x;
		else b[i].x=a[i].x,b[i].y=a[i].y;
	}
	sort(b+1,b+n+1,cmp2);
	int i=1;
	while(b[i].x<=m&&i<=n)
	{
		m-=b[i].x;
		num2++;
		i++;
	}
	ans=1ll*(num1+num2);
	cout<<ans;
	return 0;
}
