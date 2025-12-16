#include <bits/stdc++.h>
using namespace std;

const int N = 2e6+10;
int T, n, m, ans = 0;
int p[N], cnt[N], val[N];

int main()
{
	freopen ("tree.in", "r", stdin);
	freopen ("tree.out", "w", stdout);
	
	ios::sync_with_stdio(false);
	cin.tie(0);
	
	cin >> T;
	while (T--)
	{
		ans = 0;
		cin >> n >> m;
		for (int i = 1; i <= n; i++)
		{
			val[i] = -1;
			cnt[i] = 0;
		}
		
		for (int i = 2; i <= n; i++)
			cin >> p[i];
		for (int i = n; i >= 1; i--)
		{
			val[i] = max(cnt[p[i]], val[i]);
			cnt[p[i]]++;
			val[p[i]] = max(val[i] + 1, val[p[i]]);
		}
		
//		for (int i = 1; i <= n; i++)
//			cout << "cnt = " << cnt[i] << " val = " << val[i] << '\n';

		for (int i = 1; i <= n; i++)
		{
			if (cnt[i] == 0)
			{
				val[i] = (val[i] == 0 ? 1 : 0);
				ans += val[i];
			}
			else
				ans += (val[i] + 1);
		}

		cout << ans << '\n';
	}
}
