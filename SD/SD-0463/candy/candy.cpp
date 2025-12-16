//T1 100pts
#include <bits/stdc++.h>
using namespace std;
const int maxN = 1e5 + 5;
typedef long long ll;
struct node
{
	ll x, y;
	bool operator<(const node& a) const { return x < a.x; }
} p[maxN];
int n;
ll m, mi, sum, ans;
int main()
{
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	mi = 1e18;
	cin >> n >> m;
	for (int i = 1; i <= n; i++)
	{
		cin >> p[i].x >> p[i].y;
		mi = min(mi, p[i].x + p[i].y);
	}
	sort(p + 1, p + n + 1);
	for (int i = 1; i <= n; i++)
	{
		if (m - sum < 0) { break; }
		ans = max(ans, (ll)(i - 1) + ((m - sum) / mi * 2));
		sum += p[i].x;
	}
	cout << ans << "\n";
	return 0;
}
