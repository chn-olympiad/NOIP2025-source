#include<bits/stdc++.h>
using namespace std;
//candy6 WA,otherAC 

struct candy
{
	long long x,y;
	long long num;
}a[100005];

long long n,b[100005];
long long m,ans;

int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	
	cin>>n>>m;
	for(long long i=1;i<=n;i++)
	{
		scanf("%d %d",&a[i].x,&a[i].y);
	} 
	
	//找出买2颗最少的
	long long cheapest,cheapest_cost=2000000001;
	for(long long i=1;i<=n;i++)
	{
		if(a[i].x+a[i].y<cheapest_cost)
		{
			cheapest=i;
			cheapest_cost=a[i].x+a[i].y;
		}
	}
	
	//找出先买1颗性价比高的买了 
	for(long long i=1;i<=n;i++)
	{
		if( (a[i].x<<1) < cheapest_cost )
		{
			m-=a[i].x;
			a[i].num=1;
			ans++;
		}
	}
	
	//狂买 买2颗最少的
	ans+=m/cheapest_cost*2;
	m%=cheapest_cost;
	if(a[cheapest].num==0&&m>=a[cheapest].x)//下一颗是奇数
	{
		m-=a[cheapest].x;
		a[cheapest].num=1;
		ans++;
	} 
	else if(a[cheapest].num==1&&m>=a[cheapest].y)//下一颗是偶数
	{
		m-=a[cheapest].y;
		a[cheapest].num=0;
		ans++;
	} 
	
	//买不起了，看看有没有什么买得起的
	//买得起也只是一颗，不可能2颗 
	//任意i(1,n),当前价格>=cheapest_cost/2 
	for(long long i=1;i<=n;i++)
	{
		if(a[i].num==0&&m>=a[i].x)//下一颗是奇数
		{
			m-=a[i].x;
			ans++;
		} 
		else if(a[i].num==1&&m>=a[i].y)//下一颗是偶数
		{
			m-=a[i].y;
			ans++;
		}
	} 
	cout<<ans;
	return 0;
}
