#include<bits/stdc++.h>
using namespace std;
int n;
const int N=1e5+5;
long long m,ans;
struct candy
{
	long long x;
	short val;
} a[N*2];
bool cmp(candy p,candy q)
{
	float val1=p.x/p.val,val2=q.x/q.val;
	if(val1!=val2)
		return val1<val2;
	if(p.val==1)
		return false;
	return true;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		long long x,y;
		cin>>x>>y;
		a[i*2-1].x=x,a[i*2-1].val=1;
		a[i*2].x=x+y,a[i*2].val=2;
	}
	
	sort(a+1,a+2*n+1,cmp);
	long long ans_1=0,ans_2=0;
	long long m1_li=m,m2_li=m;
	//序列末尾是双 
	for(int i=1;i<=2*n;i++)
	{
		if(m1_li>=a[i].x)
		{
			if(a[i].val==1)
				m1_li-=a[i].x,ans_1++;
			else
			{
				ans_1+=((m1_li/a[i].x)*2);
				m1_li%=a[i].x;
			}
		} 
	}
	//序列末尾是单
	for(int i=1;i<=n*2;i++)
		if(a[i].val==2)
		{
			if(a[i].x<=m2_li)
				m2_li-=a[i].x,ans_2+=2;
			break;
		}
	for(int i=1;i<=2*n;i++)
	{
		if(m2_li>=a[i].x)
		{
			if(a[i].val==1)
				m2_li-=a[i].x,ans_2++;
			else
			{
				ans_2+=((m2_li/a[i].x)*2);
				m2_li%=a[i].x;
			}
		}
	}
	ans=max(ans_1,ans_2);
//	cout<<ans<<' '<<ans_1<<' '<<ans_2;
	cout<<ans;
	return 0;
}
/*
	2 10
	4 1
	3 3
	
	3 15
	1 7
	2 3
	3 1
	
	
*/
