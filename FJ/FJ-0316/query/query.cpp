#include<bits/stdc++.h>
using namespace std;
const int N = 100010, INF = 0x3f3f3f3f;
int n, q;
int a[N];
int query(int x, int L, int R)
{
	int res = -INF, sum = 0;
	for(int len = L;len <= R;len ++)
	{
		for(int l = max(x - len + 1, 1);l <= x && l + len - 1 <= n;l ++)
		{
			int r = l + len - 1;
			sum = 0;
			for(int i = l;i <= r;i ++)
				sum += a[i];
			res = max(sum, res);
		}
	}
	return res;
}
int main()
{
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	cin >> n;
	for(int i = 1;i <= n;i ++)
		cin >> a[i];
	cin >> q;
	while(q --)
	{
		int L, R;
		unsigned long long ans = 0;
		cin >> L >> R;
		for(int i = 1;i <= n;i ++)
		{
			unsigned long long t = i * query(i, L, R);
			ans = ans xor t;
		}
		cout << ans << endl;
	}
	return 0;
}
