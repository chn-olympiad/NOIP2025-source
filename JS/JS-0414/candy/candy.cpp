#include <iostream>
#include <vector>
#include <stack>
#include <algorithm>
#include <climits>
using namespace std;

int main()
{
	ios::sync_with_stdio(false);
	cin.tie(nullptr);

	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);

	int n;
	long long m;
	cin >> n >> m;

	vector<int> fv(n);
	int minv = INT_MAX;
	for (int i = 0; i < n; ++i)
	{
		int x, y;
		cin >> x >> y;
		fv[i] = x;
		minv = min(minv, x + y);
	}

	vector<int> cheaper;
	for (int i = 0; i < n; ++i)
		if (fv[i]*2 <= minv)
			cheaper.push_back(fv[i]);

	sort(cheaper.begin(), cheaper.end());
	long long ans = 0;
	for (int i : cheaper)
	{
		if (m - i < 0)
			break;
		m -= i;
		ans++;
	}
	ans += m * 2ll / minv;
	cout << ans << '\n';

	return 0;
}