#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N = 1e5+5;
ll n,m;
struct C
{
	ll x,y;
}c[N];
ll ans = 0,b = 3e9;
bool cmp(C c1,C c2)
{
	if(c1.x != c2.x)
	{
		return c1.x < c2.x;
	}
	return c1.y < c2.y;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin >> n >> m;
	for(int i = 1;i <= n;i++)
	{
		scanf("%d%d",&c[i].x,&c[i].y);
		b = min(b,c[i].x+c[i].y);
	}
	sort(c+1,c+n+1,cmp);
	ll t = m;
	for(int i = 1;i <= n;i++)
	{
		t -= c[i].x;
		ans = max(ans,t/b*2+i);
	}
	cout << max(ans,m/b*2);
	return 0;
}