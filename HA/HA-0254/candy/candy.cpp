#include<bits/stdc++.h>
using namespace std;
long long read()
{
	long long x=0,f=1;char ch=getchar();
	while(ch<'0'||ch>'9'){if(ch=='-')f=-f;ch=getchar();}
	while(ch>='0'&&ch<='9')x=(x<<3)+(x<<1)+ch-'0',ch=getchar();
	return x*f;
}
void write(long long x)
{
	if(x<0)putchar('-'),x=-x;
	if(x>9)write(x/10);
	putchar(x%10+'0');
}
long long n,m,ans,maxx,l=1,x,y,q;
struct node
{
	long long x,y;
}a[100002];
bool mycmp(node p,node q)
{
	return p.x+p.y<q.x+q.y||(p.x+p.y==q.x+q.y&&p.x<p.y);
}
bool mycmp2(node p,node q)
{
	return p.x<q.x;
}
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read(),m=read();
	for(int i=1;i<=n;i++)a[i].x=read(),a[i].y=read();
	sort(a+1,a+n+1,mycmp);
	x=a[1].x,y=a[1].y;
	sort(a+1,a+n+1,mycmp2);
	if(m<x+y)
	{
		puts("0");
		return 0;
	}
	ans=m/(x+y)*2,m%=(x+y),q=ans/2;
	for(;l<=n;l++)
	{
		if(m>=a[l].x)m-=a[l].x,ans++;
		else break;
	}
	maxx=ans;
	while(l<=n&&q)
	{
		m+=x+y,ans-=2,q--;
		while(l<=n&&m>=a[l].x)m-=a[l++].x,ans++;
		if(ans<maxx)break;
		maxx=ans;
	}
	write(maxx);
	return 0;
}
