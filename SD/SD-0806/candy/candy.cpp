#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5 + 5;
struct tg
{
	ll x,y;
	int id;
}c[N],c2[N];
int n,bj[N];
ll m,ans;
bool cmp(tg xx,tg yy)
{
	if(xx.x == yy.x)
	{
		return xx.y < yy.y;
	}
	return xx.x < yy.x;
}
bool cmp2(tg xx,tg yy)
{
	if(xx.x + xx.y == yy.x + yy.y)
	{
		return xx.x < yy.x;
	}
	return xx.x + xx.y < yy.x + yy.y;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	ll skk = m;
	for(int i = 1;i <= n;i++)
	{
		scanf("%lld %lld",&c[i].x,&c[i].y);
		c2[i] = c[i],c[i].id = c2[i].id = i;
	}
	sort(c + 1,c + 1 + n,cmp),sort(c2 + 1,c2 + 1 + n,cmp2);
	int f = 0;
	for(int i = 1;i <= n;i++)
	{
		if(c[i].x * 2ll <= c2[1].x + c2[1].y)
		{
			if(m < c[i].x)
			{
				break;
			}
			if(c[i].id == c2[1].id)
			{
				f = 1;
			}
			else
			{
				bj[i] = 1;
			}
			m -= c[i].x;
			ans++;
		}
	}
	if(f)
	{
		if(c2[1].y <= m)
		{
			m -= c2[1].y;
			ans++;
		}
	}
	ans += (m / (c2[1].x + c2[1].y)) * 2ll;
	m %= (c2[1].x + c2[1].y);
	for(int i = 1;i <= n;i++)
	{
		if(!bj[i])
		{
			if(m >= c[i].x)
			{
				m -= c[i].x;
				ans++;
			}
		}
		else
		{
			if(m >= c[i].y)
			{
				m -= c[i].y;
				ans++;
			}
		}
	}
	ll ans2 = 0;
	ans2 += (skk / (c2[1].x + c2[1].y)) * 2ll;
	skk %= (c2[1].x + c2[1].y);
	for(int i = 1;i <= n;i++)
	{
		if(c[i].x <= skk)
		{
			skk -= c[i].x;
			ans2++;
		}
	}
	cout<<max(ans,ans2);
	return 0;
}
