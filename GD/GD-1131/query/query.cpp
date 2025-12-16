
#include <bits/stdc++.h>
using namespace std;

const int N = 20010;
int n, a[N], mx[N][N], q, L, R, w, k;
unsigned long long res;

int sma(int i, int j)
{
	return a[j] - a[i - 1];
}

int main()
{
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	cin >> n;
	for (int i = 1; i <= n; ++i) cin >> a[i], a[i] += a[i - 1];
	for (int l = 1; l <= n; ++l)
	{
		for (int i = 0; i <= n; ++i) mx[l][i] = i > l - 1 ? sma(i - l + 1, i) : sma(i, i + l - 1);
		for (int i = 1; i <= l; ++i) mx[l][i] = a[l];
		w = a[l - 1];
		for (int i = 1; i <= n - l; ++i)
		{
			if (sma(i, i + l - 1) > w)
				for (int j = i; j < i + l; ++j)
					mx[l][j] = max(mx[l][j], sma(i, i + l - 1));
			mx[l][i + l - 1] = w = sma(i, i + l - 1);
		}
	}
	cin >> q;
	while (q--)
	{
		cin >> L >> R;
		res = 0;
		for (int i = 1; i <= n; ++i)
		{
			k = -0x3f;
			for (int l = L; l <= R; ++l) k = max(k, mx[l][i]);
			res ^= i * k;
		}
		cout << res << endl;
	}
}

