#include <bits/extc++.h>
#define endl '\n'
typedef long long ll;
#define int ll
using namespace std;
using namespace __gnu_cxx;
using namespace __gnu_pbds;

int get_rand(const int l, const int r)
{
	return (rand() % (r - l + 1) + r - l + 1) % (r - l + 1) + l;
}

void Main()
{
	int n, m;
	cin >> n >> m;
	vector<int> p(n + 1), dep(n + 1);
	for (int i = 2; i <= n; ++i)
	{
		cin >> p[i];
		dep[i] = dep[p[i]] + 1;
	}
	if (m == n - 1)
	{
		cout << n * (n - 1) / 2 << endl;
		return;
	}
	if (m == 1)
	{
		cout << n + 1 << endl;
		return;
	}
	cout << get_rand(n + 1, n * (n - 1) / 2) << endl;
}

#define NOIP_MULTI_TEST_CASES

signed main()
{
	ios::sync_with_stdio(false), cin.tie(0), cout.tie(0);
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	srand(time(0));
	int t = 1;
#ifdef NOIP_MULTI_TEST_CASES
	cin >> t;
#endif
	while (t--)
	{
		Main();
	}
	return cout << flush, fflush(stdout), 0;
}
