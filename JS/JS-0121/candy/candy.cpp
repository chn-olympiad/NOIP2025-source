#include <bits/stdc++.h>
#define rep(i, s, e) for (int i = s; i <= e; i++)
#define dep(i, s, e) for (int i = s; i >= e; i--)
#define pb emplace_back
#define inf 0x3f3f3f3f
using namespace std;

#define int long long
//#define ll long long
const int N = 1e5 + 5;

int x[N], f[N];

signed main()
{
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	int n, m, y, minn = INT_MAX;
	cin >> n >> m;
	rep(i, 1, n)
	{
		cin >> x[i] >> y;
		minn = min(minn, x[i] + y);
	}
	
	rep(j, 1, n)
		f[j] = LONG_LONG_MAX / 2;
	rep(i, 1, n)
	{
		if (x[i] * 2 > minn) continue;
		dep (j, i - 1, 0)
			f[j + 1] = min(f[j + 1], f[j] + x[i]); 
	}
	
	int ans = 0;
	rep(i, 0, n)
	{
		if (f[i] <= m) ans = max(ans, (m - f[i]) / minn * 2 + i);
		//cout << f[i] << " ";
	}
	//cout << minn << "\n";
	cout << ans << "\n";
	return 0;
}
