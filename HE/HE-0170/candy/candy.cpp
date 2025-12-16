#include<bits/stdc++.h>
using namespace std;
long long n,m,ans;
struct js{
	long long x,y,num2;
	double num;
	bool k;
}a[100010];
bool cmp(js a,js b)
{
	return a.num<=b.num;
}
bool cmp1(js a,js b)
{
	return a.y<b.y;
}
bool cmp2(js a,js b)
{
	return a.x<b.x;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i].x>>a[i].y;
		a[i].num=1.0*(a[i].x+a[i].y)/2;
		a[i].num2=(a[i].x+a[i].y)/2;
	}
	sort(a+1,a+1+n,cmp);
	sort(a+2,a+1+n,cmp2);
	long long num1=a[1].num2,sum=0;
	for(int i=2;i<=n;i++)
	{
		if(a[i].x<=num1)
		{
			ans++;m-=a[i].x;
			a[i].k=1;sum++;
		}
		else break;
	}
	while(m>=0)
	{
		if(a[1].k==1)
		{
			if(m<a[1].y){
				break;
			}
			a[1].k=0;
			ans++;
			m-=a[1].y;
			continue;
		}
		if(a[1].k==0)
		{
			if(m<a[1].x){
				break;
			}
			a[1].k=1;
			ans++;
			m-=a[1].x;
			continue;
		}
	}
	for(int i=sum+1;i<=n,m>0;i++)
	{
		if(a[i].x<=m)
		{
			m-=a[i].x;ans++;
		}
		else break;
	}
	cout<<ans;
	return 0;
}
