#include <bits/stdc++.h>
using namespace std;
long long n, m, id, sum, minn = 1e10, x[100010], y[100010];
int main(){
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin >> n >> m;
	for (int i = 1; i <= n && cin >> x[i] >> y[i]; i ++)
		id = x[i] + y[i] < minn || (x[i] + y[i] == minn &&
		x[i] > x[id]) ? i : id, minn = min(minn, x[i] + y[i]);
	sort(x + 1, x + n + 1);
	for (int i = 1; i <= n; i ++)
		if (i != id && x[i] <= minn / 2 && x[i] <= m)m -= x[i], sum ++;
	cout << sum + m / minn * 2 + (m % minn >= y[id]);
	return 0;
}
