#include <bits/stdc++.h>
using namespace std;

int n;
long long m;
int a[100005], b[100005];

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	cin >> n >> m;
	for (int i = 1, x, y; i <= n; i++) {
		cin >> x >> y;
		a[i] = x+y, b[i] = x;
	}
	
	int mina = a[1];
	for (int i = 2; i <= n; i++) mina = min(mina, a[i]);
	sort(b + 1, b + n + 1);
	
	long long ans = m / mina * 2;
	for (int i = 1; i <= n; i++) {
		m -= b[i];
		ans = max(ans, m / mina * 2 + i);
	}
	cout << ans;
	return 0;
}
/*
8:35 思考进度+1！想出 T1。
8:43 代码进度+1！写出 T1。 
不是很难，你把它看成两颗一起买，然后可能多一颗。
我们可以枚举多一颗的数量，剩下的钱显然买购买两颗的最低价。 
*/
