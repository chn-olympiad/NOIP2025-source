#include <bits/stdc++.h>

using namespace std;

#define int long long

ifstream fin("candy.in");
ofstream fout("candy.out");
#define cin fin
#define cout fout

struct S
{
	int x, y;
};

const int N = 1e5 + 10;

int n, m;
S s[N];

signed main()
{
	cin >> n >> m;
	int mn = 1e18;
	for (int i = 1; i <= n; i++) cin >> s[i].x >> s[i].y, mn = min(mn, s[i].x + s[i].y);
	sort(s + 1, s + 1 + n, [](S s1, S s2) { return s1.x < s2.x; });
	int sum = 0, ans = 2 * (m / mn);
	for (int i = 1; i <= n; i++)
	{
		sum += s[i].x;
		ans = max(ans, 2 * ((m - sum) / mn) + i);
	}
	cout << ans;
}

