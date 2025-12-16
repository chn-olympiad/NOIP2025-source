//100pts???
#include <bits/stdc++.h>
#define ll long long
using namespace std;
ll n,m,ans,mm,xx,yy,minn=1<<30,p,f,tmp,anss;
struct candy
{
	ll x,y,sum;
	bool operator == (const candy &a) const
	{
		return a.x==x&&a.y==y;
	}
}a[100005];
bool cmp(candy a,candy b)
{
	return a.x<b.x;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;i++)
	{
		scanf("%lld%lld",&a[i].x,&a[i].y);
		a[i].sum=a[i].x+a[i].y;
		if(a[i].sum<minn||(a[i].sum==minn&&a[i].x<xx))
		{
			minn=a[i].sum;
			xx=a[i].x;
			yy=a[i].y;
		}
	}
	sort(a+1,a+n+1,cmp);
	n=unique(a+1,a+n+1)-a-1;
	for(int i=0;i<=n;i++)
	{
		if(2*a[i].x>=minn||m<a[i].x) break;
		if(a[i].x==xx&&a[i].y==yy) swap(xx,yy);
		if(i>0) ans++;
		m-=a[i].x;
		tmp=ans;
		mm=m;
		ans+=(m/minn)*2;
		m%=minn;
		if(xx<yy)
		{
			ans--;
			m+=yy;
			for(int j=i+1;j<=n;j++)
			{
				if(a[j].x==xx&&a[j].y==yy) continue;
				if(m<a[j].x||a[j].x>yy) break;
				ans++;
				m-=a[j].x;
			}
			if(m>=yy) ans++;
		}
		else
		{
			for(int j=i+1;j<=n;j++)
			{
				if(a[j].x==xx&&a[j].y==yy) continue;
				if(m<a[j].x||a[j].x>xx) break;
				ans++;
				m-=a[j].x;
			}
			if(m>=xx) ans++;
		}
		anss=max(anss,ans);
	//	printf("%lld\n",ans);
		ans=tmp;
		m=mm;
	}
	printf("%lld\n",anss);
	return 0;
}

