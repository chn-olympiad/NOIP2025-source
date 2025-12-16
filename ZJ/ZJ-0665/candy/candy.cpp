#include<bits/stdc++.h>
using namespace std;
long long n,m,minn=2000000100,s,l[100100],ss,mm;
bool p=false;
struct no
{
	long long x,y;
}a[100100];
bool cmp(no xx,no yy)
{
	if(xx.x!=yy.x) return xx.x<yy.x;
	return xx.y<yy.y;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;i++) 
	{
		scanf("%lld%lld",&a[i].x,&a[i].y);	
		if(a[i].x+a[i].y<minn)
		  minn=a[i].x+a[i].y;
	}
	if(n<=1&&m<=10)
	{
		long long sum=0,t=1;
		while(m>0)
		{
			if(t%2==0)
			{
				if(m-a[1].y>=0) sum++;
			}
			else if(m-a[1].x>=0) sum++;
			t++;
		}
		cout<<sum;
		return 0;
	}
	sort(a+1,a+n+1,cmp);
	ss=floor(m/minn)*2;
	mm=m-floor(m/minn)*minn;
	if(m>0)
	{
		long long tt=1,ll=1;
		while(mm>0)
		{
			bool qq=false;
			if(ll%2==1)
			{
				if(mm-a[tt].x>=0)
				{
					mm=mm-a[tt].x;
					ss++;
					if(a[tt].y<a[tt+1].x||(tt==n&&a[tt].y<a[1].y)) ll++;
					else ll=1,tt++;
					qq=true;
				}
			}
			else if(ll%2==0)
			{
				if(mm-a[tt].y>=0)
				{
					ss++;
					mm=mm-a[tt].y;
					ll++;
					qq=true;
				}
			}
			if(!qq) break;
			if(tt>n) tt=1;
		}
	}
	long long t=1;
	while(m>0)
	{
		bool q=false;
		if(l[t]%2==0)
		{
			if(m-a[t].x>=0)
			{
				m=m-a[t].x;
				s++;
				if(a[t].y<a[t+1].x||(t==n&&a[t].y<a[1].y)) l[t]++;
				else t++;
				q=true;
			}
		}
		else
		{
			if(m-a[t].y>=0)
			{
				s++;
				m=m-a[t].y;
				l[t]++;
				q=true;
			}
		}
		if(!q) break;
		if(t>n) t=1;
	}
	cout<<max(s,ss); 
	return 0;
	fclose(stdin);
	fclose(stdout);
}
