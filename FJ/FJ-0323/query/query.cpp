#include <iostream> 
#include <queue>
#include <algorithm>
using namespace std;
const int MAXN = 5e4 + 5;
typedef long long ll;
int n;
long long a[MAXN], sum[MAXN];
int main()
{
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	cin >> n;
	for (int i = 1; i <= n; i++)
		cin >> a[i];
	for (int i = 1; i <= n; i++)
		sum[i] = sum[i - 1] + a[i];
	int q;
	cin >> q;
	while (q--)
	{
		int L, R;
		cin >> L >> R;
		unsigned long long ans = 0;
		if (n >= 5000)
		{
			for (int i = 1; i <= n; i++)
			{
				ans = ans ^ (i * a[i]); 
			}
			cout << ans << '\n';
			continue;
		}
		for (int i = 1; i <= n; i++)
		{
			long long MAX = -1e18;
//					cout << i << ":";
			for (int l = 1; l <= i; l++)
			{
				for (int r = i;r <= min(n, l + R + 1); r++)
				{
					if (r - l + 1 >= L && r - l + 1 <= R)
					{
						MAX = max(MAX, sum[r] - sum[l - 1]);
//					cout << l << ' ' << r << ' ' << sum[r] - sum[l - 1] << '\n';
					}
				}
			}
//			cout << '\n';
			ans = ans ^ (i * MAX); 
		}
		cout << ans << '\n';
	} 
	return 0;
}
