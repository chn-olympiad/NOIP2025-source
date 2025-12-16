#include<bits/stdc++.h>
using namespace std;
#define ll long long
const ll MAXN=1e5+5;
struct jofadspjif
{
	ll x,y;
	int id;
}a[MAXN];
bool cmp1(jofadspjif a,jofadspjif b)
{
	if(a.x+a.y<b.x+b.y)
	{
		return 1;
	}
	else if(a.x+a.y>b.x+b.y)
	{
		return 0;
	}
	else
	{
		return a.x<b.x;
	}
}
bool cmp2(jofadspjif a,jofadspjif b)
{
	return a.x<b.x;
}
ll ja[MAXN],n,m;
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	ll ans=0,mi=1e9,mii=2e9,f;
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i].x>>a[i].y;
		a[i].id=i;
		mi=min(mi,a[i].x);
		mii=min(mii,a[i].x+a[i].y);
	}
	sort(a+1,a+n+1,cmp1);
	if(a[1].y>mi&&a[1].y>a[1].x)
	{
		mi=a[1].y;
		int f=a[1].id;
		sort(a+1,a+n+1,cmp2);
		int i=1;
		while(a[i].x<mi&&a[i].x<a[f].x&&m>=a[i].x)
		{
			if(i==f)
			{
				continue;
			}
			m-=a[i].x;
			ans++;
			i++;
		}
		sort(a+1,a+n+1,cmp1);
		ans+=(m/(a[1].x+a[1].y))<<1;
		m=m%(a[1].x+a[1].y);
		if(m>=a[1].x)
		{
			m-=a[1].x;
			ans++;
		}
	}
	else
	{
		ans+=2*(m/(a[1].x+a[1].y));
		m=m%(a[1].x+a[1].y);
		sort(a+1,a+n+1,cmp2);
		int i=1;
		if(m>=mi)
		{
			while(m>=a[i].x)
			{
				m-=a[i].x;
				ans++;
				i++;
			}
		}
	}
	cout<<ans;
	return 0;
}
