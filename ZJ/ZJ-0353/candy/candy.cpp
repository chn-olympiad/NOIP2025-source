#include <bits/stdc++.h>
#define int long long
using namespace std;

int n, m;

struct candy
{
	int a;
	int b;
};

candy candylist[200000];

int bestpair = (1ll << 31 - 1);

bool cmp(candy A, candy B)
{
	return A.a < B.a;
}

signed main()
{
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	cin >> n >> m;
	for (int i = 0; i < n; i++)
	{
		cin >> candylist[i].a >> candylist[i].b;
		bestpair = min(bestpair, candylist[i].a + candylist[i].b);
	}
	sort(candylist, candylist + n, cmp);
	int ans = m / bestpair * 2;
	int spend_single = 0;
	for (int i = 0; i < n; i++)
	{
		spend_single += candylist[i].a;
		ans = max(ans, (m - spend_single) / bestpair * 2 + i + 1);
	}
	cout << ans << endl;
	
	return 0;
}
