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

int main() {
	L(i, 1, 100000) {
		system("./gen > query.in");
		system("./a < 1.in > 1.out");
		system("./bf < query.in > 1.ans");
		if (system("diff -Zq query.out 1.ans")) {
			printf("WA on test %d\n", i);
			return 0;
		}
		printf("AC on test %d\n", i);
	}
	return 0;
}
