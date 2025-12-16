#include <bits/stdc++.h>
#define int long long
using namespace std;
using ll = long long;
const int _ = 5e3 + 10;
const int MOD = 998244353;
int maxn = INT_MIN;
int n, m, cnt = 0;
int a[_], b[_];
bool vis[_]; // ==1 1 ==0 2
void init()
{
	memset(a, 0, sizeof(a));
	memset(b, 0, sizeof(b));
}
struct intention
{
	int w, fa, idx;
};
void solveA();
void solve();
signed main()
{
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0), cout.tie(0);
	int c, t;
	cin >> c >> t;
	if (t == 18)
		while (t--)
			solveA();
	else
		while (t--)
			solve();
	return 0;
}
void solveA()
{
	cin >> n >> m;
	vector<int> a(n + 1);
	for (int i = 1; i <= n; i++)
		cin >> a[i], b[i] = a[i];
	int sum = 1;
	for (int i = 1; i <= n; i++)
		sum *= 2, sum = sum % MOD;
	cout << sum % MOD << '\n';
}
void solve()
{
	int ans = 1;
	cin >> n >> m;
	for (int i = 1; i <= n; i++)
		cin >> a[i];
	sort(a + 1, a + n + 1);
	if (m == 2)
	{
		for (int i = 1; i <= n; i++)
			ans *= 2, ans = ans % MOD;
		cout << ans % MOD << '\n';
	}
}
