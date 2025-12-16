#include<bits/stdc++.h>
using namespace std;
constexpr int N = 1e5 + 66;
using ll = long long;
struct oll{
	ll x, y, idx;
}a[N];
bool cmp(oll u, oll v){return u.x < v.x;}
ll n, m, ans, mi = 1, tot, y;
int main()
{
	freopen("candy.in", "r", stdin);freopen("candy.out", "w", stdout);
	ios::sync_with_stdio(false);cin.tie(0), cout.tie(0);
	cin >> n >> m;
	for(int i = 1;i <= n;i ++) 
	{
		cin >> a[i].x >> a[i].y;
		if(a[mi].x + a[mi].y > a[i].x + a[i].y)mi = i;
		a[i].idx = i;
	}
	if(a[mi].x > a[mi].y)
	{
		ll cnt = m / (a[mi].x + a[mi].y);
		ans += cnt * 2;
		m -= (a[mi].x + a[mi].y) * cnt;
	}
	else if(a[mi].x < a[mi].y)
	{
 		ll cnt = m / (a[mi].x + a[mi].y) - 1;
		if(cnt < 0) cnt = 0;
		ans += cnt * 2 + 1;
		m -= (cnt * (a[mi].x + a[mi].y) + a[mi].x);
	}
	else
	{
		ll cnt = m / (a[mi].x + a[mi].y);
		if(cnt * (a[mi].x + a[mi].y) + a[mi].x < m) ans += cnt * 2 + 1, m -= (cnt * (a[mi].x + a[mi].y) + a[mi].x);
		else ans += cnt * 2, m -= cnt * (a[mi].x + a[mi].y);
	}
	y = a[mi].y;
	a[mi].x = a[mi].y = INT_MAX;
	sort(a + 1, a + 1 + n, cmp);
	for(int i = 1;i <= n;i ++)
	{
		if(a[i].x > a[i].y)
		{
			if(m < a[i].x) {tot = i;break;}
			ll cnt = m / (a[i].x + a[i].y);
			ans += cnt * 2;
			m -= (a[i].x + a[i].y) * cnt;
		}
		else if(a[i].x < a[i].y)
		{
			if(m < a[i].x) {tot = i;break;}
	 		ll cnt = m / (a[i].x + a[i].y) - i;
			if(cnt < 0) cnt = 0;
			ans += cnt * 2 + 1;
			m -= (cnt * (a[i].x + a[i].y) + a[i].x);
		}
		else
		{
			if(m < a[i].x) {tot = i;break;}
			ll cnt = m / (a[i].x + a[i].y);
			if(cnt * (a[i].x + a[i].y) + a[i].x < m) ans += cnt * 2 + 1, m -= (cnt * (a[i].x + a[i].y) + a[i].x);
			else ans += cnt * 2, m -= cnt * (a[i].x + a[i].y);
		}
	}
	for(int i = 1;i <= tot;i ++) if(a[i].y < m) m -= a[i].y, ans ++;
	if(y < m) ans ++;
	cout << ans << '\n';
	return 0; 
}
/*

{8} 込,
{48} 込,,,,,込,,,,,込,,,,,込,,,,,込,,,,, 
{8} 込,込, 

*/
