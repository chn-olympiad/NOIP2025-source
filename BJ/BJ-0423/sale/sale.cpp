#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

const int mod = 998244353;
const int N = 5010;
int a[N];

long long pow2(int x)
{
	long long ans = 1;
	for (int i = 1; i <= x; i++)
	{
		ans *= 2;
		ans %= mod;
	}
	return ans;
}

long long C(int x, int y)
{
	vector<int> num;
	num.push_back(1);
	y = min(y, x - y);
	for (int i = 1; i <= y; i++)
	{
		if (num[num.size() - 1] > mod)
		{
			num.push_back(x - i + 1);
		}
		else
		{
			num[num.size() - 1] *= (x - i + 1);
		}
		for (int j = 0; j < num.size(); j++)
		{
			if (num[j] % i == 0)
			{
				num[j] /= i;
				break;
			}
		}
	}
	long long ans = 1;
	for (int i = 0; i < num.size(); i++)
	{
		ans *= num[i];
		ans %= mod;
	}
	return ans;
}

int main()
{
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	int c, t, n, m;
	cin >> c >> t;
	while (t--)
	{
		cin >> n >> m;
		if (c == 18)
		{
			cout << pow2(n) << endl;
			continue;
		}
		if ((c >= 10 && c <= 12) || (c == 19 || c == 20))
		{
			long long sum = 0;
			for (int i = m - 1; i > 0; i -= 2)
			{
				if (i + (m - i) / 2 >= n)
				{
					continue;
				}
				for (int j = 0; j <= min(n - i - (m - i) / 2 - 1, i - 1); j++)
				{
					sum += C(i + (m - i) / 2, i - 1 - j) * C(n - i - (m - i) / 2, 1 + j) % mod;
				}
			}
			sum %= mod;
			cout << (pow2(n) - sum + mod) % mod << endl;
		}
		cout << pow2(n - m) << endl;
	}
	return 0;
}