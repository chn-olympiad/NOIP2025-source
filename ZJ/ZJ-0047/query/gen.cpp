#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using vi = vector < int >;
using pii = pair < int, int >;
#define pb push_back
#define sz(x) ((int)(x).size())
#define all(x) (x).begin(), (x).end()
#define qio() cin.tie(0) -> sync_with_stdio(0)
#define L(i, l, r) for (int i = l; i <= r; i++)
#define R(i, r, l) for (int i = r; i >= l; i--)
#define FileIO(filename) \
	freopen(filename ".in", "r", stdin); \
	freopen(filename ".out", "w", stdout)

mt19937 seed(random_device{}());
int rand(int l, int r) {
	return uniform_int_distribution < int >(l, r)(seed);
}

int main() {
	int n = 5, q = 1;
	cout << n << '\n';
	L(i, 1, n) {
		cout << rand(-5, 5) << " \n"[i == n];
	}
	cout << q << '\n';
	while (q--) {
		int l = rand(1, n), r = rand(l, l);
		cout << l << ' ' << r << '\n';
	}
	return 0;
}
