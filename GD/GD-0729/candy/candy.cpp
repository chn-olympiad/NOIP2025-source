#include<iostream>
#include<cstdio>
#include<algorithm>
#include<cmath>
using namespace std;

struct node
{
	long long x,y;
	long long two;//两个一起买 
};

long long n,m,ans=0;
bool A=1,B=1;
node a[100005];
//已完成性质A、B 

void fin(long long dep,long long now,long long an)
{
	long long need,t;
	
	if(dep>=n+1)
	{
		if(an>ans)ans=an;
		return;
	}
	
	for(long long i=0;;i++)
	{
		t=i/2;
		need=t*a[dep].two;
		
		if(i%2==1) need+=a[dep].x;
		
		if(need>now)return;
		
		fin(dep+1,now-need,an+i);
	}
	
	return;
}

int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	
	cin>>n>>m;
	
	for(long long i=1;i<=n;i++)
	{
		cin>>a[i].x>>a[i].y;
		
		a[i].two=a[i].x+a[i].y;
		
		if(a[i].x!=a[i].y) A=0;
		if(a[i].x<a[i].y) B=0;
	}
	
	if(A)
	{
		long long mi=1e10;//最便宜
		
		for(long long i=1;i<=n;i++)
		{
			if(a[i].x<mi)mi=a[i].x;
		}
		
		cout<<m/mi<<endl;
	}
	else if(B)
	{
		long long t,mi_1=1e10,mi_2=1e10;//1单买最便宜 2双买最便宜 
		
		for(long long i=1;i<=n;i++)
		{
			if(a[i].x<mi_1)mi_1=a[i].x;
			if(a[i].two<mi_2)mi_2=a[i].two;
		}
		
		t=m/mi_2;
		m%=mi_2;
		
		ans=t*2;
		
		if(m>=mi_1)ans++;
		
		cout<<ans<<endl;
	}
	else
	{
		fin(1,m,0);
		cout<<ans<<endl;
	}
	
	return 0;
}
