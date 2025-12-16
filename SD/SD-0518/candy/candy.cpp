#include<bits/stdc++.h>

using namespace std;

const long long N=1e5+7;

struct Node
{
	long long x;//初值，比较重要 
	long long y;
	long long m;//平均值 
	bool b;//0是未选过,1是选过 
}a[N];

bool cmp(Node w,Node ww)
{
	return w.x<ww.x;
}

long long n,m,ans,s;

int main()
{
	//一定记得开long long 
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
//	n=read();
//	m=read();
	cin>>n>>m;
	long long minn=1e11+7;//一定记得改回来！！！！！ 
	for(long long i=1;i<=n;i++)
	{
		cin>>a[i].x>>a[i].y;
//		a[i].x=read();
//		a[i].y=read();
		a[i].m=(a[i].x+a[i].y);
		minn=min(a[i].m,minn);
	}
	//cout<<ans<<" ";
	sort(a+1,a+1+n,cmp);
	for(long long i=1;i<=n;i++)
	{
		if(a[i].x<=minn/2)
		{
			m-=a[i].x;
			ans++;
			a[i].x=a[i].y;//?
		}
		else
		{
			break;
		}
	}
	//cout<<ans<<" ";
	//s=minn*2;
	ans+=2*(m/minn);//两个一组先判断(有利于long long) 
	m=m%minn;
	//cout<<ans<<" ";
	//cout<<m<<" "<<minn<<" ";
	if(m>=minn/2+1)
	{
		ans+=1;
		m-=(minn/2)-1;
	}
	//cout<<ans<<" ";
	sort(a+1,a+n+1,cmp);
	for(long long i=1;i<=m;i++)
	{
		if(m>=a[i].x)
		{
			m-=a[i].x;
			ans++;
		} 
		else
		{
			break;
		}
	}
	cout<<ans;
	return 0;
}
