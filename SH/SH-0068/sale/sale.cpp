#include <iostream>
#include <vector>
#include <algorithm>

const int M = 998244353;

namespace bf {
int n, m;
int a[5005];
long long f[10005];

inline bool cmp(const int &x, const int &y) {
	return x > y;
}

bool check(int mask) {
	std::vector<int> one, two;
	for (int i = 0; i < n; i++) {
		if (mask & (1 << i)) two.push_back(a[i + 1]);
		else one.push_back(a[i + 1]);
	}
	std::sort(one.begin(), one.end(), cmp);
	std::sort(two.begin(), two.end(), cmp);

	for (int i = 0; i <= m; i++) f[i] = 0;
	for (int val : one)
		for (int i = m; i >= 1; i--)
			f[i] = std::max(f[i], f[i - 1] + val);

	for (int val : two)
		for (int i = m; i >= 2; i--)
			f[i] = std::max(f[i], f[i - 2] + val);

	long long res = 0;
	for (int r = m, i = 0, j = 0; r && (i < one.size() || j < two.size()); r--) {
		if (i == one.size()) {
			if (r < 2) break;
			else res += two[j++], r--;
			continue;
		}
		if (j == two.size() || r < 2) {
			res += one[i++]; continue;
		}
		if (one[i] > two[j] / 2) res += one[i++];
		else res += two[j++], r--;
	}

	return res == f[m];
}

void solve() {
	std::cin>>n>>m;
	for (int i = 1; i <= n; i++) std::cin>>a[i];

	int ans = 0;
	for (int mask = 0; mask < (1 << n); mask++)
		ans += check(mask);

	std::cout<<ans<<"\n";
}
}

namespace A {
int n, m;

int quickPow(int a, int b) {
	int res = 1;
	for (; b; b >>= 1) {
		if (b & 1) res = 1ll * res * a % M;
		a = 1ll * a * a % M;
	}
	return res;
}

void solve() {
	std::cin>>n>>m;
	for (int i = 1; i <= n; i++) {
		int x; std::cin>>x;
	}

	std::cout<<quickPow(2, n)<<"\n";
}
}

namespace m2 {
int n, m;
int max1, max2;

void solve() {
	std::cin>>n>>m;

}
}

namespace B {
int n, m;
int fact[5005], factInv[5005], pre[5005][5005];

int quickPow(int a, int b) {
	int res = 1;
	for (; b; b >>= 1) {
		if (b & 1) res = 1ll * res * a % M;
		a = 1ll * a * a % M;
	}
	return res;
}

int inverse(int x) {
	return quickPow(x, M - 2);
}

void prework() {
	fact[0] = 1;
	for (int i = 1; i <= 5000; i++) fact[i] = 1ll * fact[i - 1] * i % M;
	factInv[5000] = inverse(fact[5000]);
	for (int i = 4999; i >= 0; i--) factInv[i] = 1ll * (i + 1) * factInv[i + 1] % M;


}

int C(int n, int m) {
	if (m > n || m < 0) return 0;
	return 1ll * fact[n] * factInv[n - m] % M * factInv[m] % M;
}

void solve() {
	std::cin>>n>>m;
	for (int i = 1; i <= n; i++) {
		int x; std::cin>>x;
	}

	std::cout<<quickPow(2, n)<<"\n";
}
}

int main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	int c, t; std::cin>>c>>t;
	while (t-->0) {
		if (c == 18) A::solve();
		else bf::solve();
	}
}
