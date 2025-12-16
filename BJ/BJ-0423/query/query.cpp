#include <iostream>
using namespace std;

const int N = 100010;
int a[N];
long long s[N];

long long maxnum(int L, int R, int n, int k)
{
	long long ans = -1145141919810;
	for (int i = k; i <= min(n, k + R - 1); i++)
	{
		for (int j = max(0, i - R); j <= min(k - 1, i - L); j++)
		{
			if (s[i] - s[j] > ans)
			{
				ans = s[i] - s[j];
				//cout << k << " " << i << " " << j << " " << s[i] << " " << s[j] << endl;
			}
		}
	}
	//cout << k << " " << ans << endl;
	return ans;
}

int main()
{
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	int n, q;
	cin >> n;
	s[0] = 0;
	for (int i = 1; i <= n; i++)
	{
		cin >> a[i];
		s[i] = s[i - 1] + a[i];
		//cout << s[i] << " ";
	}
	//cout << endl;
	cin >> q;
	int L, R;
	long long ans = 0;
	while (q--)
	{
		cin >> L >> R;
		ans = 0;
		for (int i = 1; i <= n; i++)
		{
			ans ^= (maxnum(L, R, n, i) * i);
		}
		cout << (unsigned long long)ans << endl;
	}
	return 0;
}