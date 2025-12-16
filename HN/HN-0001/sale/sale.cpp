#include <bits/stdc++.h>

#define fir first
#define sec second

#define L(i, j, k) for (int i = (j); i <= (k); ++i)
#define R(i, j, k) for (int i = (j); i >= (k); --i)

#define mkp make_pair
#define epb emplace_back
#define pb pop_back
#define All(a) begin(a), end(a)
#define sz(a) (int)(a.size())
#define mem(a, x) memset(a, x, sizeof(a))

using namespace std;

using ui = unsigned int;
using ll = long long;
using ull = unsigned long long;
using lll = __int128;
using ulll = unsigned __int128;
using pii = pair<int, int>;
using vi = vector<int>;

template<typename T>
void chkmin(T &x, T y) {
	if (x > y) x = y;
}
template<typename T>
void chkmax(T &x, T y) {
	if (x < y) x = y;
}

const int kMod = 998244353;

void add(int &x, int y) {
	x += y;
	if (x >= kMod) x -= kMod;
}
int mod(int x) {
	return (x >= kMod) ? x - kMod : x;
}

const int kN = 5005;

int C, T;

int n, m;

int a[kN];

int chs[kN][kN];

int power2[kN];

void init() {
	L(i, 0, kN - 1) {
		L(j, 0, kN - 1) {
			if (i < j) chs[i][j] = 0;
			else if (!j) chs[i][j] = 1;
			else chs[i][j] = mod(chs[i - 1][j] + chs[i - 1][j - 1]);
		}
	}
	power2[0] = 1;
	L(i, 1, kN - 1) power2[i] = mod(power2[i - 1] << 1);
}

int choose(int x, int y) {
	if (x < y || y < 0) return 0;
	return chs[x][y];
}

int main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);

	ios::sync_with_stdio(false);
	cin.tie(0), cout.tie(0);
	
	cin >> C >> T;
	init();
	while (T--) {
		cin >> n >> m;
		L(i, 1, n) {
			cin >> a[i];
		}
		sort(a + 1, a + n + 1, greater<>());
		a[n + 1] = 0;
		int ans = 0;
		L(x, 1, n) {
			int z = n + 1;
			L(y, x + 1, n) {
				if (a[y] * 2 > a[x] && a[y] < a[x]) {
					while (z > y + 1 && a[y] + a[z - 1] < a[x]) --z;
					if (z <= y) z = y + 1;
					add(ans, (ll)choose(y - 2, m - x - 1) * power2[n - z + 1] % kMod);
				}
				/*
				L(z, y + 1, n + 1) {
					if (a[y] * 2 > a[x] && a[y] + a[z] < a[x]) {
						add(ans, (ll)choose(y - 2, m - x - 1) * power2[max(0, n - z)] % kMod);
					}
				}
				*/
			}
		}
		int mul = 1;
		L(i, 1, n) mul = mod(mul << 1);
		mul = (mul - ans + kMod) % kMod;
		cout << mul << '\n';
	}
	return 0;
}
