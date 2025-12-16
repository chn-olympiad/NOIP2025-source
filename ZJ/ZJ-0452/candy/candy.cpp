#include<bits/stdc++.h>
using namespace std;

//tx 27min
//expected:100pts
#define int long long

const int N = 1e5 + 10;
struct Candy
{
	int x, y;
}a[N];
bool cmp1(Candy u, Candy w)
{
	return u.x < w.x;
}
bool cmp2(Candy u, Candy w)
{
	return u.x + u.y < w.x + w.y;
}
int n, m;

signed main()
{
freopen("candy.in", "r", stdin); //NO REPLACING!!!!!
freopen("candy.out", "w", stdout); //NO REPLACING!!!!!
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin >> n >> m;
	int mink = 2e18;
	for(int i = 1; i <= n; i ++) cin >> a[i].x >> a[i].y, mink = min(mink, a[i].x + a[i].y);
	sort(a + 1, a + n + 1, cmp1);
	int ans = m / mink * 2, sy = m % mink;
	for(int i = 1; i <= n; i ++)
	{
		if(sy >= a[i].x) sy -= a[i].x, ans ++;
		else if(a[i].x + a[i + 1].x < mink) sy -= a[i].x + a[i + 1].x - mink, i ++;
		else break;
	}
	cout << ans << endl;
	
	return 0;
}//rp++
