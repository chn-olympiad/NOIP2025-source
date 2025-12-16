#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N = 1e5 + 10;
int n, m;
array<int, 2> a[N];
signed main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin >> n >> m;
	for (int i = 1; i <= n; i++)
		cin >> a[i][0] >> a[i][1];
	priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> q;
	int mini = 1;
	for (int i = 2; i <= n; i++)
		if (a[i][0] + a[i][1] < a[mini][0] + a[mini][1])
			mini = i;
	for (int i = 1; i <= n; i++)
		if (i != mini)
			q.emplace(a[i][0], i);
	int ans = 0, res = 0;
	res += m / (a[mini][0] + a[mini][1]) * 2;
	if (m % (a[mini][0] + a[mini][1]) >= a[mini][0])
		res++;
	while (m > 0) {
		int w = q.top().first, u = q.top().second;
		q.pop();
		if (m >= w) {
			m -= w;
			ans++;
			int tmp = ans;
			tmp += m / (a[mini][0] + a[mini][1]) * 2;
			if (m % (a[mini][0] + a[mini][1]) >= a[mini][0])
				tmp++;
			res = max(res, tmp);
			if (!m)
				break;
		} else
			break;
	}
	ans += m / (a[mini][0] + a[mini][1]) * 2;
	m %= (a[mini][0] + a[mini][1]);
	if (m >= a[mini][0])
		ans++;
	cout << max(res, ans);
}
// nya