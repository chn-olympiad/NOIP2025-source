#include <bits/stdc++.h>
#define int long long
#define endl "\n"

using namespace std;

constexpr int maxn = 5e4+5, mod = 998244353;

int c, T;
int n, m;
int a[maxn], w[maxn], f[maxn];

bool gen() {
	w[1]++;
	for (int i = 1; i <= n; i++)
		if(w[i] > 2) w[i] = 1, w[i + 1]++;
	if (w[n + 1]) return false;
	return true;
}

void force() {
	int ans = 0;
	
	for (int i = 1; i <= n; i++)
		w[i] = 1;
	w[n + 1] = 0;
		
	vector<int> candies;
	for (int i = 1; i <= n; i++)
		candies.push_back(i);
	do {
		int your = 0;
		sort(candies.begin(), candies.end(), [](int x, int y){
			if (a[x] * 1.0 / w[x] == a[y] * 1.0 / w[y]) {
				if (a[x] == a[y]) return x < y;
				else return a[x] > a[y];
			}
			return a[x] * 1.0 / w[x] > a[y] * 1.0 / w[y];
		});
		int sim = m;
		for (int cand : candies) {
			if (sim < w[cand]) continue;
			your += a[cand];
			sim -= w[cand];
		}
		for (int i = 1; i <= m; i++)
			f[i] = 0;
		for (int i = 1; i <= n; i++) {
			for (int j = m; j >= w[i]; j--) {
				f[j] = max(f[j], f[j - w[i]] + a[i]);
			}
		}
		if (your >= f[m]) ans = (ans + 1) % mod;
	} while(gen());
	cout << ans << endl;
}

int fpow(int a, int b) {
	int res = 1;
	while (b) {
		if (b & 1) res = res * a % mod;
		a = a * a % mod;
		b >>= 1;
	}
	return res;
}


void specialA() {
	while (T--) {
		cin >> n >> m;
		for (int i = 1; i <= n; i++)
			cin >> a[i];
		cout << fpow(2, n) << endl;
	}
}

signed main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	
	cin.tie(0), cout.tie(0);
	ios::sync_with_stdio(0);
	
	cin >> c >> T;
	
	switch (c) {
		case 18:
			specialA();
			break;
		default:
			while (T--) {
				cin >> n >> m;
				for (int i = 1; i <= n; i++)
					cin >> a[i];
				force();
			}
			break;
	}
	
	return 0;
}
