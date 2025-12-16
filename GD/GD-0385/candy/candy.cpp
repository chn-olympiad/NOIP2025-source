#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int n;
ll m;
struct Node {
	int x, y;
	void in()
	{
		cin >> x >> y;
	}
} a[100005];
bool cmpx(Node x, Node y)
{
	return x.x < y.x;
}
int main()
{
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	cin >> n >> m;
	int mn = 2000000000;
	for(int i=1;i<=n;i++)
	{
		a[i].in();
		mn = min(mn, a[i].x + a[i].y);
	}
	sort(a + 1, a + n + 1, cmpx);
	ll ans = 0, sum = 0;
	for(int i=0;i<=n&&sum<=m;sum+=a[++i].x)
	{
		ans = max(ans, i + (m - sum) / mn * 2);
	}
	cout << ans << endl;
	return 0;
}
