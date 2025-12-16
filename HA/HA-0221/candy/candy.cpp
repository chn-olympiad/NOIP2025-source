#include<bits/stdc++.h>
using namespace std;
const int N=1e5+10;
struct Candy
{
	int x;
	int y;
	int sum;
}candy[N];
int n,m;
int ans1=0;
int minn=0x3f3f3f3f;
int firstprise1=0,firstprise2;bool flag=true;
bool mycmp(Candy a,Candy b)
{
	return a.x<b.x;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%d",&n,&m);
	for(int i=1;i<=n;i++)
	{
		scanf("%d%d",&candy[i].x,&candy[i].y);
		candy[i].sum=candy[i].x+candy[i].y;
		if(minn>candy[i].sum) minn=candy[i].sum,firstprise1=candy[i].x,firstprise2=candy[i].y;
		else if(minn==candy[i].sum&&firstprise1<candy[i].x) firstprise1=candy[i].x,firstprise2=candy[i].y;
	} 
	int tempm=m;
	ans1+=(m/minn)<<1;
	m=m%minn;
	sort(candy+1,candy+1+n,mycmp);
	int cnt=1;
	while(m>0)
	{
		if(m-candy[cnt].x>=0) m-=candy[cnt].x,ans1++,cnt++;
		else break;
	}
	int ans2=0,ans3=0,prise=0;
	for(int i=1;i<=n;i++)
	{
		if(candy[i].x==firstprise1&&candy[i].y==firstprise2&&flag) 
		{flag=false;continue;}
		if(prise+candy[i].x<=tempm)
		{
			ans2=i,prise+=candy[i].x;
			int temp=tempm-prise;
			ans2+=temp/minn;
			if(temp%minn>=firstprise1) ans2++;
			ans3=max(ans3,ans2);
		}
		
	}
	printf("%d\n",max(ans1,ans3)); 
	
	return 0;
}
//m>=1e18²»»ádpÄÑ±Á 
