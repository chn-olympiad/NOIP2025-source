#include<bits/stdc++.h>
#define endl '\n'
using namespace std;

const int N = 8e3 + 10;

int t, n, m;
int f[N];

void solve()
{
	cin >> n >> m;
	if (m == 2)
	{
		cout << n + 1 << endl;
		return;
	}
	for (int i = 2; i <= n; i++)
	{
		cin >> f[i];
	}
}

int main()
{
	ignore = freopen("tree.in", "r", stdin);
	ignore = freopen("tree.out", "w", stdout);
	ios :: sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	cin >> t;
	while (t--)
	{
		solve();
	}
	return 0;
}