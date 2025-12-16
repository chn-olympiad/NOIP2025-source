#include <algorithm>
#include <iostream>
#include <fstream>
#include <cassert>

using namespace std;
using ll = long long;
using pii = pair<int, int>;

ifstream fin("candy.in");
ofstream fout("candy.out");

const int kN = 1e5 + 1;

pii a[kN];
ll m, x, y, ans;
int n, vis[kN], f[kN][2];

int main() {
	fin.tie(0)->sync_with_stdio(0);
	fin >> n >> m;
	for (int i = 1; i <= n; i++)
		fin >> a[i].first >> a[i].second;
	if (n * m <= 1e8) {
		for (int i = 1; i <= n; i++) {
			for (int j = a[i].first; j <= m; j++) {
				if (j >= a[i].first)
					f[j][1] = f[j - a[i].first][0] + 1;
				if (j >= a[i].second)
					f[j][0] = max(f[j][0], f[j - a[i].second][1] + 1);
			}
			for (int j = 1; j <= m; j++)
				f[j][0] = max(f[j][0], f[j][1]), f[j][1] = 0;
		}
		fout << f[m][0];
	} else {
		sort(a + 1, a + n + 1, [](pii x, pii y) { return x.first + x.second < y.first + y.second; });
		x = a[1].first, y = a[1].second;
		sort(a + 1, a + n + 1, [](pii x, pii y) { return x.first < y.first; });
		for (int i = 2; i <= n; i += 2)
			if (a[i].first + a[i - 1].first < x + y)
				ans += 2, m -= a[i].first + a[i - 1].first, vis[i] = vis[i - 1] = 1;
		ans += m / (x + y) * 2, m %= (x + y);
		for (int i = 1; i <= n; i++) {
			if (a[i].first <= m && !vis[i])
				ans++, m -= a[i].first;
		}
		fout << ans;
	}
	return 0;
}
/*
g++ -std=c++14 -O2 -fsanitize=address,undefined -Wextra -Wall code.cpp -o code && time ./code
*/