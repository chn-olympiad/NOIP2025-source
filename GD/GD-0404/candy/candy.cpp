#include<bits/stdc++.h>
#define int long long
using namespace std;

const int N = 1e5 + 10;

int b[N];

struct Node
{
	int x, y, sum;
}a[N];

bool cmp(Node a, Node b)
{
	return a.sum < b.sum;
}

signed main()
{
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
//	freopen("candy7.in", "r", stdin);
	int n, m;
	cin >> n >> m;
	for (int i = 1; i <= n; i++)
	{
		cin >> a[i].x >> a[i].y;
		a[i].sum = a[i].x + a[i].y;
	}
	sort(a + 1, a + n + 1, cmp);
//	cout << a[1].sum << endl;
	int sum = (m / a[1].sum) * 2;
	m -= a[1].sum * (sum / 2);
//	cout << m << " " << ans << endl;
	for (int i = 1; i <= n; i++) b[i] = a[i].x;
	sort(b + 1, b + n + 1);
	int nowy = a[1].y, ans = sum;
	for (int i = 1; i <= n; i++)
	{
		while (m - b[i] < 0)
		{
			m += nowy;
			if (nowy == a[1].x) nowy = a[1].y;
			else nowy = a[1].x;
			sum--;
		}
		if (m >= b[i])
		{
			m -= b[i];
			sum++;
		}
		ans = max(ans, sum);
	}
	cout << ans << endl;
	return 0;
}
