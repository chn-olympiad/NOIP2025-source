//T1 贪心 50tps
//通过部分样例，布尔特判算了 ，无了感觉假了，尽量对一点吧 
#include<bits/stdc++.h>
#define get_r cerr << '\n' << (&Med-&Mst) / 1048576.0 << "MB\n";
using namespace std;
typedef long long ll;
bool Mst;
const int N = 1e5+10;
ll n, m, ans, res;
struct node{
	ll x, y, tot, num, xy;
}c[N];
bool flag1 = true;//是否全等
bool flag2 = true;//是否全反 
bool cmp1(node a, node b) {return a.tot < b.tot;}
bool cmp2(node a, node b)
{
	return a.xy < b.xy;
}
bool Med;
int main()
{
//	freopen("candy2.in", "r", stdin);
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	cin.tie(nullptr) -> ios::sync_with_stdio(false);
	cin >> n >> m;
	for(int i = 1; i <= n; ++i)
	{
		cin >> c[i].x >> c[i].y;
		c[i].tot = c[i].x + c[i].y;
		c[i].xy = c[i].x;
		c[i].num = 0;
		if(c[i].x != c[i].y) flag1 = false;
		if(c[i].x <= c[i].y) flag2 = false; 
	}
	sort(c+1, c+n+1, cmp1);
	if(flag1)
	{
		cout << m / c[1].x;
		return 0;
	}
	if(flag2 || n <= 10)
	{
		res = m / c[1].tot;
		m %= c[1].tot;
	}
	else{
		res = m / c[1].tot;
		res--;
		m %= c[1].tot;
		m += c[1].tot;
	}
	ans += 2 * res;
	c[1].num += ans;
	if(c[1].x < c[1].y)
	{
		m -= c[1].x;
		c[1].num++;
		ans++;
	} 
	if(m == 0)
	{
		cout << ans;
		return 0;
	}
	while(m > 0)
	{
		sort(c+1, c+n+1, cmp2);
//		for(int i = 1; i <= n; ++i)
//		{
//			cout << c[i].x << ' ' << c[i].y << '\n';
//		}
//		cout << '\n';
		ll cost = c[1].xy;
//		cout << m << ' ' << cost << '\n';
		if(m >= cost)
		{
			m -= cost;
			c[1].num++;
			ans++;
			if(c[1].num & 1) c[1].xy = c[1].y;
			else c[1].xy = c[1].x;
		}
		else break;
	}
	cout << ans;
	return 0;
}
