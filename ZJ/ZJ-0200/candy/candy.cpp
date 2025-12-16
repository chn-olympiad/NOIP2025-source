#include<bits/stdc++.h>
using namespace std;
inline long long read()
{
	long long s=0,w=1;
	char ch=getchar();
	while(ch<'0'||ch>'9')
	{
		if(ch=='-')w=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9')
	{
		s=(s<<3)+(s<<1)+(ch^48);
		ch=getchar();
	}
	return s*w;
}
inline void print(long long x)
{
	if(x<0)
	{
		putchar('-');
		x=-x;
	}
	if(x>=10)print(x/10);
	putchar(x%10+48);
}
long long n,m;
struct node
{
	long long x,y;
}a[1000010];
bool cmp(node p,node q)
{
	return p.x<q.x;
}
long long ans=0,mi=1e18;
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read();
	m=read();
	for(int i=1;i<=n;i++)
	{
		a[i].x=read();
		a[i].y=read();
		mi=min(mi,a[i].x+a[i].y);
	}
	sort(a+1,a+n+1,cmp);
	ans=m/mi*2;
	long long sum=0;
	for(int i=1;i<=n;i++)
	{
		sum=sum+a[i].x;
		if(m>=sum)
		{
			long long k=m-sum;
			ans=max(ans,i+k/mi*2);
		}
		else break;
	}
	print(ans);
}
