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
int n, f[kN][2];
ll m, x, y, ans;

int main() {
	cin.tie(0)->sync_with_stdio(0);
	cin >> n >> m;
	for (int i = 1; i <= n; i++)
		cin >> a[i].first >> a[i].second;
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
	cout << f[m][0];
	return 0;
}
/*
g++ -std=c++14 -O2 -fsanitize=address,undecined -Wextra -Wall code.cpp -o code && time ./code
*/