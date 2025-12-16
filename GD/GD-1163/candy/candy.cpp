#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int MAXN=100005;
struct Candy
{
	int x,y;
	bool operator<(const Candy &a)const
	{
		return x<a.x;
	}
};
Candy c[MAXN];
int n,minid,minv=2147000000;
ll m,ans,res,cnt;
ll sum[MAXN];
inline int read()
{
	int x=0,f=1;
	char c=getchar();
	while(c<'0'||c>'9')
	{
		if(c=='-') f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9')
	{
		x=(x<<1)+(x<<3)+c-'0';
		c=getchar();
	}
	return x*f;
}
inline ll readl()
{
	ll x=0,f=1;
	char c=getchar();
	while(c<'0'||c>'9')
	{
		if(c=='-') f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9')
	{
		x=(x<<1)+(x<<3)+c-'0';
		c=getchar();
	}
	return x*f;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read(),m=readl();
	for(int i=1;i<=n;i++)
	{
		c[i].x=read(),c[i].y=read();
	}
	sort(c+1,c+n+1);
	for(int i=1;i<=n;i++)
	{
		int val=c[i].x+c[i].y;
		if(val<minv)
		{
			minv=val;
			minid=i;
		}
		sum[i]=sum[i-1]+c[i].x;
	}
	for(int i=0;i<=n;i++)
	{
		res=m-sum[i];
		ans=max(ans,i+res/minv*2);
	}
	printf("%lld",ans);
	return 0;
}
