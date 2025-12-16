#include<bits/stdc++.h>
using namespace std;
const int N=1e5+10;
long long n,m,minn=2e9,k,ans,s,xx;
struct stu
{
	long long x,y,s,no;
}a[N];
long long in()
{
	long long w=0,f=1;
	char c=getchar();
	while(!isdigit(c))
	{
		if(c=='-') f=-1;
		c=getchar();
	}
	while(isdigit(c))
	{
		w=w*10+c-'0';
		c=getchar();
	}
	return f*w;
 } 
bool cmp(stu x,stu y)
{
	return x.x<y.x;
}
bool check()
{
	for(long long i=1;i<=n;i++) 
		if(a[i].x!=a[i].y) return false;
	return true;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(long long i=1;i<=n;i++) 
	{
		a[i].x=in(),a[i].y=in();
		a[i].s=a[i].x+a[i].y;
		a[i].no=i;
		if(minn>a[i].s)
		{
			minn=a[i].s;
			k=i;
			xx=a[i].x;
		}
	}
	if(n==1||check()) //20
	{
		ans=m/minn*2;
		m-=m/minn*minn;
		if(m>=xx) ans++;
		printf("%lld",ans);
		return 0;
	}
	if(n==2)
	{
		ans=m/minn*2;
		m-=m/minn*minn;
		if(m>=xx) ans++;
		if(k==1&&m>=a[2].x||k==2&&m>=a[1].x) ans++;
		printf("%lld",ans);
		return 0;
	}
	ans=m/minn*2;
	m-=m/minn*minn;
	if(!m)
	{
		long long i;
		for(i=2;i<=n;i+=2)
		{
			if(m+minn>a[i].x+a[i-1].x)
				m=m+minn-a[i].x-a[i-1].x;
			else break;
		}
		for(i=i-1;i<=n;i++)
		{
			if(m>=a[i].x) m-=a[i].x,ans++;
			else break;
		}
		cout<<ans;
		return 0;
	 } 
//	cout<<m<<' ';
	for(long long i=1;i<=n;i++)
	{
		if(i==k) continue;
		if(m-a[i].x>=0) 
		{
			m-=a[i].x;
			ans++;
		}
		else break;
	}
	cout<<ans;
	return 0;
 } 
/*

*/
