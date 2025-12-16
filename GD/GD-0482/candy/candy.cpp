#include<bits/stdc++.h>
using namespace std;
long long n,m,ans,minn,maxi,p,k,b[114514];
struct st
{
	long long x,y,pj;
}a[114514];
bool cmp(st xx,st yy)
{
	return xx.x<yy.x;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(long long i=1;i<=n;i++) scanf("%lld%lld",&a[i].x,&a[i].y);
	sort(a+1,a+1+n,cmp);
	for(long long i=1;i<=n;i++)
	{
		a[i].pj=a[i].x+a[i].y;
		if(maxi==0||a[i].pj<a[maxi].pj) maxi=i;
	}
	for(long long i=1;i<=n;i++) 
	{
		if(a[maxi].pj/2.0>a[i].x)
		{
			if(m-a[i].x<0) break;
			p=i,ans++,m-=a[i].x;
		}
		else break;
	}
	if(p>=maxi)
	{
		if(m-a[maxi].y<0)
		{
			printf("%lld",ans);
			return 0;
		}
		else m-=a[maxi].y,ans++;
	}
	if(((m+a[p].x)/a[maxi].pj*2)-1>m/a[maxi].pj*2) ans--,m+=a[p].x,p--;
	k=m/a[maxi].pj,m%=a[maxi].pj,ans+=k*2;
	for(long long i=1;i<=n;i++)
	{
		if(i<=p&&i!=maxi) b[i]=a[i].y;
		else b[i]=a[i].x;
	}
	sort(b+1,b+1+n);
	for(long long i=1;i<=n;i++)
	{
		if(b[i]<=m) m-=b[i],ans++;
	}
	printf("%lld",ans);
	return 0; 
}
