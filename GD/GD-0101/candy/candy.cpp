#include<bits/stdc++.h>
using namespace std;
const long long MAXN=1010100;
long long n,m;
struct cand
{
	long long x,y;
};
cand a[MAXN];
long long c[MAXN],M;
bool cmp(cand ta,cand tb)
{
	return ta.x<tb.x;
}
bool cmp2(cand ta,cand tb)
{
	return ta.y<tb.y;
}
long long solve1()
{
	long long ans=0;
	M=0;
	long long i,minn;
	minn=a[1].y;
	sort(a+1,a+1+n,cmp);
	for(i=1;i<=n;i+=2)
	{
		if(i==n)
		{
			M++;
			c[M]=a[i].x;
			continue;
		}
		if((a[i].x*2>minn)||(a[i+1].x*2>minn))
		{
			M++;
			c[M]=a[i].x;
			M++;
			c[M]=a[i+1].x;
			continue;
		}
		if(a[i].x+a[i+1].x>m)
		{
			M++;
			c[M]=a[i].x;
			M++;
			c[M]=a[i+1].x;
			continue;
		}
		ans+=2;
		m-=a[i].x;
		m-=a[i+1].x;
	}
	ans+=2*(m/minn);
	m%=minn;
	sort(c+1,c+1+M);
	for(i=1;i<=M;i++)
	{
		if(c[i]<=m)
		{
			m-=c[i];
			ans++;
		}
	}
	return ans;
}
long long solve2()
{
	long long ans=0;
	M=0;
	long long i,minn;
	minn=a[1].y;
	sort(a+1,a+1+n,cmp);
	m-=a[1].x;
	ans++;
	for(i=2;i<=n;i+=2)
	{
		if(i==n)
		{
			M++;
			c[M]=a[i].x;
			continue;
		}
		if((a[i].x*2>minn)||(a[i+1].x*2>minn))
		{
			M++;
			c[M]=a[i].x;
			M++;
			c[M]=a[i+1].x;
			continue;
		}
		if(a[i].x+a[i+1].x>m)
		{
			M++;
			c[M]=a[i].x;
			M++;
			c[M]=a[i+1].x;
			continue;
		}
		ans+=2;
		m-=a[i].x;
		m-=a[i+1].x;
	}
	ans+=2*(m/minn);
	m%=minn;
	sort(c+1,c+1+M);
	for(i=1;i<=M;i++)
	{
		if(c[i]<=m)
		{
			m-=c[i];
			ans++;
		}
	}
	return ans;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	long long i,j,ans=0,minn=1e18,rec=0;
	scanf("%lld%lld",&n,&m);
	rec=m;
	for(i=1;i<=n;i++)
	{
		scanf("%lld%lld",&a[i].x,&a[i].y);
		a[i].y+=a[i].x;
		minn=min(minn,a[i].y);
	}
	sort(a+1,a+1+n,cmp2);
	m=rec;
	ans=max(ans,solve1());
	sort(a+1,a+1+n,cmp2);
	m=rec;
	ans=max(ans,solve2());
	M=0;
	printf("%lld\n",ans);
	fclose(stdin);
	fclose(stdout);
	return 0;
}

//solve T1 in 1.5 hour(s?)......
//I'm done. :(

//Exp10re, 2025-11-29
