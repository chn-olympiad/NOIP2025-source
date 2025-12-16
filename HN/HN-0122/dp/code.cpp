#include <algorithm>
#include <iostream>
#include <fstream>

using namespace std;
using ll = long long;
using pii = pair<int, int>;

// ifstream cin("candy.in");
// ofstream fout("candy.out");

const int kN = 1e5 + 1;

pii a[kN];
int n, vis[kN];
ll m, x, y, ans;

int main() {
	cin.tie(0)->sync_with_stdio(0);
	cin >> n >> m;
	for (int i = 1; i <= n; i++)
		cin >> a[i].first >> a[i].second;
	sort(a + 1, a + n + 1, [](pii x, pii y) { return x.first + x.second < y.first + y.second; });
	x = a[1].first, y = a[1].second;
	// cerr << x << ' ' << y << '\n';
	ans += m / (x + y) * 2, m %= (x + y);
	sort(a + 1, a + n + 1, [](pii x, pii y) { return x.first < y.first; });
	for (int i = 1; i <= n; i++) {
		// fout << a[i].first << ' ' << a[i].second << '\n';
		if (a[i].first <= m)
			ans++, m -= a[i].first;
	}
	cout << ans;
	return 0;
}
/*
g++ -std=c++14 -O2 -fsanitize=address,undecined -Wextra -Wall code.cpp -o code && time ./code
*/