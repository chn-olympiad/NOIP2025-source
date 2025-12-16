#include <iostream>
#include <vector>
#include <stack>
#include <array>
#include <algorithm>
#include <climits>
#include <cmath>
using namespace std;

int main()
{
	ios::sync_with_stdio(false);
	cin.tie(nullptr);

	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);

	int n;
	cin >> n;

	vector<int> vct(n+1);
	vector<long long> suf(n+1);

	for (int i = 1; i <= n; ++i)
	{
		cin >> vct[i];
		suf[i] = suf[i-1] + vct[i];
	}

	int q;
	cin >> q;
	while (q--)
	{
		int l, r;
		cin >> l >> r;
		unsigned long long ans = 0;
		vector<long long> ran(n+1, LLONG_MIN);

		for (int len = l; len <= r; ++len)
			for (int i = 1; i <= n - len + 1; ++i)
			{
				int j = i + len - 1;

				long long val = suf[j] - suf[i-1];
				for (int k = i; k <= j; ++k)
					ran[k] = max(ran[k], val);
			}

		for (int i = 1; i <= n; ++i)
		{
			if (ran[i] >= 0)
				ans ^= (ran[i] * i);
			else
			{
				unsigned long long tmp;
				tmp = ULLONG_MAX;
				tmp -= 1ull * abs(ran[i]);
				tmp++;
				ans ^= tmp * i;
			}
		}
		cout << ans << '\n';
	}

	return 0;
}