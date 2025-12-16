#include<bits/stdc++.h>
using namespace std;
long long n,m,ans;
struct ss{
	long long x,y,z;
}e[100005];
long long read()
{
	long long s=0;
	char c=getchar();
	while(c<'0'||c>'9')
	{
		c=getchar();
	}
	while(c>='0'&&c<='9')
	{
		s=s*10+c-'0';
		c=getchar();
	}
	return s;
}
bool cmp(ss a,ss b)
{
	return a.z<b.z;
}
bool cnp(ss a,ss b)
{
	return a.x<b.x;
}
int main() 
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	//!noip@Nov29,2025:dream
	n=read();
	m=read();
	int f=0;
	for(int i=1;i<=n;i++)
	{
		e[i].x=read();
		e[i].y=read();
		if(e[i].x!=e[i].y)
		{
			f=1;
		}
		e[i].z=e[i].x+e[i].y;
	}
	sort(e+1,e+1+n,cmp);
	long long a=e[1].x,b=e[1].y,c=e[1].z;
	if(!f)
	{
		ans=m/a;
		printf("%lld\n",ans);
		return 0;
	}
	sort(e+1,e+1+n,cnp);
	for(int i=1;i<=n;i++)
	{
		if(e[i].x==a&&e[i].y==b)
		{
			continue;
		}
		if(e[i].x>m)
		{
			break;
		}
		if(e[i].x<=c/2)
		{
			ans++;
			m-=e[i].x;
			swap(e[i].x,e[i].y);
		}
	}
	ans=ans+m/c*2;
	m%=c;
	for(int i=1;i<=n;i++)
	{
		if(e[i].x<=m)
		{
			ans++;
			m-=e[i].x;
		}
	}
	printf("%lld\n",ans);
	return 0;
}
