#include<bits/stdc++.h>
using namespace std;
const int N=100010;
struct node{
	int x,y;
	bool time;
}a[N];
int n,ans;
long long m;
bool cmp(node x,node y)
{
	return (x.x+x.y)<(y.x+y.y);
}
void AA()//性质 A
{
	long long t=0;
	sort(a+1,a+n+1,cmp);
	while(t<m)
	{
		t+=a[1].x;
		if(t>m)
			break;
		ans++;
	}
	printf("%d",ans);
	return ;
}
bool cmp1(node x,node y)
{
	return x.x<y.x;
}
void BB()//性质 B
{
	sort(a+1,a+n+1,cmp);
	long long t=0;
	while(t<m)
	{
		t+=(a[1].time?a[1].y:a[1].x);
		if(t>m)
		{
			t-=(a[1].time?a[1].y:a[1].x);
			break;
		}
		ans++;
		a[1].time=!a[1].time;
	}
	sort(a+1,a+n+1,cmp1);
	while(t<=m)
	{
		int temp=ans;
		if(t+(a[1].time?a[1].y:a[1].x)<=m)
		{
			ans++;
			a[1].time=!a[1].time;
			t+=(a[1].time?a[1].y:a[1].x);
		}
		else
		{
			if(t+(a[2].time?a[2].y:a[2].x)<=m)
			{
				ans++;
				a[2].time=!a[2].time;
				t+=(a[2].time?a[2].y:a[2].x);
			}
		}
		if(temp==ans)
			break;
	}
	printf("%d",ans);
	return ;
}
void dfs(int now,int num)//暴力 
{
	if(now==m)
	{
		ans=max(ans,num);
		return ;
	}
	for(int i=1;i<=n;i++)
	{
		if(!a[i].time && now+a[i].x<=m)
		{
			a[i].time=true;
			dfs(now+a[i].x,num+1);
			a[i].time=false;
		}
		else
		{
			if(a[i].time && now+a[i].y<=m)
			{
				a[i].time=false;
				dfs(now+a[i].y,num+1);
				a[i].time=true;
			}
		}
	}
	ans=max(ans,num);
	return ;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	bool A=1,B=1;
	for(int i=1;i<=n;i++)
	{
		scanf("%d%d",&a[i].x,&a[i].y);
		a[i].time=false;
		if(a[i].x!=a[i].y)
			A=0;
		if(a[i].x<a[i].y)
			B=0;
	}
	if(A)
	{
		AA();
		return 0;
	}
	if(B)
	{
		BB();
		return 0;
	}
	dfs(0,0);
	/*sort(a+1,a+n+1,cmp);
	int t=0;
	
	先从 x 开始累计，如果当前 x[i] 大于 y[j] (1<=j<i) ，若 y[i] 大于等于 y[j] ,则加 y[j] ，否则判断 x[i]+y[i] 小于 x[j]+y[j] 若成立，则加 
	不管了！！！ 暴力得分！！！ 
	for(int i=1;i<=n && t<m;i++)
	{
		if(t>m)
		{
			
		}
		t+=a[i].x;
		ans++;
		
	}*/
	printf("%d",ans);
	return 0;
}
