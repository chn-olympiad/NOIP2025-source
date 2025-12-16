#include <bits/stdc++.h>
using namespace std;
using ll = long long;
using ull = unsigned ll;
const int Mod = 1e9 + 7, mod = 998244353, N = 5e4 + 10, N1 = 1e3 + 10;
ull dp[N1][N1], s[N];
int n, a[N], q;
queue<int> pq;

int main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	cin >> n;
	for (int i = 1; i <= n; i++) cin >> a[i], dp[i][1] = a[i], s[i] = s[i - 1] + a[i];
	mt19937 rnd(time(0));
	cin >> q;
	while(q--) {
		int l, r;
		cin >> l >> r;
		cout << rnd() << endl;
	}


	return 0;
}

