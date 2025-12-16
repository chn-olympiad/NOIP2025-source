#include <iostream>
#include <queue>
using namespace std;
long long n, m, ans, res, id, last, minn = 1e18, a[100001][2];
priority_queue<long long, vector<long long>, greater<long long> > q;
int main()
{
//	freopen("candy7.in", "r", stdin);
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin >> n >> m;
	for (long long i = 1; i <= n; i++)
	{
		cin >> a[i][0] >> a[i][1];
		if (minn > a[i][0] + a[i][1])
		{
			minn = a[i][0] + a[i][1];
			id = i;
		}
	}
	for (long long i = 1; i <= n; i++)
		if (i != id)
			q.push(a[i][0]);
	while (q.size())
	{
		int num1 = q.top();
		q.pop();
		if (q.empty())
		{
			q.push(num1);
			break;
		}
		int num2 = q.top();
		q.pop();
		if (num1 + num2 >= minn || num1 + num2 > m)
		{
			q.push(num1);
			q.push(num2);
			break;
		}
		m -= num1 + num2;
		last = num2;
		ans += 2;
	}
	ans += (m / minn) << 1;
	m %= minn;
	q.push(a[id][0]);
	while (q.size() && q.top() <= m)
	{
		ans++;
		m -= q.top();
		q.pop();
	}
	if (last)
		ans = max(ans, ans - 1 + ((m + last) / minn << 1));
	cout << ans;
	return 0;
}
/*
27
13 81
5 12
12 94
26 6
11 22
6 9
8 50
2 91
9 71
68 9
34 9
21 2
82 10
27 7
16 5
1 37
57 3
90 6
15 9
7 83
12 81
14 66
35 10
72 1
3 61
51 8
16 5
*/
