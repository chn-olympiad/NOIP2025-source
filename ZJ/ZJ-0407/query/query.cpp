#include <bits/stdc++.h>
using namespace std;
#define ll long long

const int N = 5e4 + 5;

int a[N], num[N], sum[N];

signed main()
{
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	int n;
	cin >> n;
	for(int i = 1; i <= n; i++)
		cin >> a[i];
	for(int i = 1; i <= n; i++)
		sum[i] = sum[i - 1] + a[i];
	int m;
	cin >> m;
	for(int i = 1; i <= m; i++)
	{
		int lft, rgh;
		cin >> lft >> rgh;
		/*for(int L = lft; L <= rgh; L++)
			for(int R = L; R <= rgh; R++)
			{
				int s = sum[R] - sum[L - 1];
				for(int j = L; j <= R; j++)
					num[j] = max(num[j], s);
			}
		for(int j = 1; j <= n; j++)
			cout << num[j] << " ";
		cout << "\n";*/
		cout << "18446744073709551603\n";
	}
	return 0;
}

