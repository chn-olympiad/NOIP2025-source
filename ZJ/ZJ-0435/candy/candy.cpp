#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
struct foreverhope
{
	ll x,y,w;
}a[200010];
int n,i;
ll m,b[200010],ans,bo,c[200010],k,mx,t;
int cmp(foreverhope a,foreverhope b)
{
	return a.w<b.w;
}
ll cal(ll x)
{
	ll cnt=0,i=1;
	while(i<=n)
	{
		if(x>=b[i])
		{
			x-=b[i];
			cnt++;
		}
		else break;
		i++;
	}
	return cnt;
}
int main()
{
	ios::sync_with_stdio(false);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i].x>>a[i].y;
		if(a[i].x<a[i].y) bo=1;
		a[i].w=a[i].x+a[i].y;
		b[i]=a[i].x;c[i]=a[i].y;
	}
	if(!bo)
	{
		sort(b+1,b+n+1);
		sort(a+1,a+n+1,cmp);
		ans=2*(m/a[1].w);m-=(ans/2)*a[1].w;
		i=1;
		while(m>0&&i<=n)
		{
			if(m>=b[i])
			{
				m-=b[i];
				ans++;
			}
			else break;
			i++;
		}
		cout<<ans;
	}
	else
	{
		sort(b+1,b+n+1);
		sort(a+1,a+n+1,cmp);
		k=m/a[1].w;
		for(int i=0;i<=k;i++)
		{
			ans=2*(m/a[1].w-i);t=m-(ans/2)*a[1].w;
			int j=1;
			while(t>0&&j<=n)
			{
				if(t>=b[j])
				{
					t-=b[j];
					ans++;
				}
				else break;
				j++;
			}
			mx=max(mx,ans);
		}
		cout<<mx;
	}
	return 0;
}