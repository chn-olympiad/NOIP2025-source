#include<bits/stdc++.h>
using namespace std;
struct student
{
	long long x,y;
}a[100010];
bool cmp(student num1,student num2)
{
	return num1.x<num2.x;
}
long long n,m,minn,sum;
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i].x>>a[i].y;
		if(minn==0||minn>a[i].x+a[i].y)
			minn=a[i].x+a[i].y;
	}
	sort(a+1,a+n+1,cmp);
	for(int i=1;i<n;i++)
	{
		if(a[i].x+a[i+1].x<minn&&m>=a[i].x)
		{
			sum++;
			m=m-a[i].x;
			a[i].x=a[i].y;
		}
		else
			break;
	}
	sum=sum+m/minn*2;
	m=m%minn;
	sort(a+1,a+n+1,cmp);
	for(int i=1;i<=n;i++)
	{
		if(m>=a[i].x)
		{
			sum++;
			m=m-a[i].x;
		}
		else
			break;
	}
	cout<<sum;
	return 0;
}