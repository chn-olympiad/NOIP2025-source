// long long!!!
#include <algorithm>
#include <iostream>
using namespace std;
typedef long long ll;
const int N = 1e5 + 5, I = -1u >> 1;
int x[N], y[N];
int main()
{
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	int n; // 1e5
	ll m; // 1e18 
	int mnv = I;
	cin >> n >> m;
	for (int i = 1; i <= n; ++i)
	{
		cin >> x[i] >> y[i];
		mnv = min(mnv, x[i] + y[i]);
	}
	sort(x + 1, x + n + 1);
	ll t = 0;
	ll s = 0;
	for (int i = 0; i <= n; ++i)
	{
		t += x[i];
		s = max(s, i + (m - t) / mnv * 2);
	}
	cout << s;
	return 0;
}
