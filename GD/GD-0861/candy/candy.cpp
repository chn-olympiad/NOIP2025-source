#include<bits/stdc++.h>
using namespace std;
long long n;
bool pd=true;
long long m,ans=0,zh=0;
struct candy{
	long long x,y;
}c[100010];
long long sy[100010],t=0,d[10010];
bool cmp1(candy a,candy b)
{
	if(a.x+a.y==b.x+b.y)return a.x<b.x;
	else return a.x+a.y<b.x+b.y;
}
bool cmp2(long long a,long long b)
{
	return a<b;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(long long i=1;i<=n;i++)cin>>c[i].x>>c[i].y;
	sort(c+1,c+n+1,cmp1);
	long long zxx=c[1].x,zxy=c[1].y;
	for(long long i=1;i<=n;i++)
	{
		sy[++t]=c[i].x;
		if(m-zh>=c[i].x)zh+=c[i].x;
		else zh=m;
	}
	sort(sy+1,sy+1+t,cmp2);
	long long tc=m/(zxx+zxy);
	long long jans=ans;
	for(long long j=tc;j>=max((m-zh)/(zxx+zxy),max(tc-50,1ll*0));j--)
	{
		long long jjans=jans+j*2;
		long long jm=m-(j*(zxx+zxy));
		for(long long i=1;i<=t;i++)
		{
			if(jm>=sy[i])
			{
				jm-=sy[i];
				jjans++;
			}
			else break;
		}
		ans=max(ans,jjans);
	}
	cout<<ans;
	return 0;
}
