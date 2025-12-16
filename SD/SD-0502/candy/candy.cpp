#include<bits/stdc++.h>
using namespace std;
long long n,m,cnt;

struct candy{
	int x,y;//x为第奇数颗，y为第偶数颗
	int now; 
}a[100005];

bool cmp1(candy x,candy y)
{
	return x.x<y.x;
}
bool cmp2(candy x,candy y)
{
	return x.now<y.now;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	int mins=1;//下标 
	for(int i=1;i<=n;i++)
	{
		scanf("%d%d",&a[i].x,&a[i].y);
		a[i].now=a[i].x;
		if(a[i].x+a[i].y<a[mins].x+a[mins].y)mins=i;
	}
	int minx=min(a[mins].x,a[mins].y);
	mins=a[mins].x+a[mins].y;
	sort(a+1,a+n+1,cmp1);//按第一颗排序
	for(int i=1;i<=n;i++)
	{
		if(a[i].x<=minx&&m>=a[i].now)
		{
			cnt++;
			m-=a[i].now;
			a[i].now=a[i].y;
		}
		else break;
	}
	cnt+=(m/mins)*2;
	long long left=m%mins;
	
	sort(a+1,a+n+1,cmp2);//按当前花费排序 
	for(int i=1;i<=n;i++)
	{
		if(a[i].now<=left)
		{
			cnt++;
			left-=a[i].now;
		}
		else break;
	}
	cout<<cnt;
	
	return 0;
}
