#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N = 100005;
ll n,m,ans;
struct node
{
	ll x,y;
}a[N];
bool cmp(node a,node b)
{
	return a.x+a.y < b.x+b.y;
}
bool cmp1(node a,node b)
{
	return a.x < b.x;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout); 
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin >> n >> m;
	for (int i = 1; i <= n; i++)
		cin >> a[i].x >> a[i].y;
	sort(a+1,a+n+1,cmp);
	ans = m/(a[1].x+a[1].y)*2;
	m -= ans*(a[1].x+a[1].y)/2;
	int col = 1;
	if (m >= a[1].x) ans++,m -= a[1].x,col = 0;
	sort(a+2,a+n+1,cmp1);
	ll cnt = ans,pot = ans;
	for (int i = 2; i <= n; i++)
	{
		if (a[i].x <= m) cnt++,m -= a[i].x;
		else
		{
			while (m < a[i].x && pot >= 0)
			{
				if (col == 1) m += a[1].y,cnt--,pot--;
				else m += a[1].x,cnt--,pot--;
				col ^= 1;
			}
			if (pot < 0) break;
			cnt++,m -= a[i].x;
		}
		ans = max(ans,cnt);
	}
	cout << ans;
	return 0;
}
