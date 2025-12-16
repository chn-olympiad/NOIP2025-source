#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

const int p = 998244353;

int C, T, n, m;
int a[5010], w[5010];
ll f[5010];
int ans = 0;

ll FR() {
	vector <pair <int, int>> vec;
	vec.clear();
	for (int i = 1 ; i <= n ; i++)
		vec.push_back({a[i] * (3 - w[i]), a[i]});
	sort(vec.begin(), vec.end());
	reverse(vec.begin(), vec.end());
//	for (int i = 0 ; i < n ; i++) cout << "{" << vec[i].first << ", " << vec[i].second << "}  ";
//	cout << "|";
	int M = m;
	ll r = 0;
	for (int i = 0 ; i < n && M ; i++) {
		int A = vec[i].second, W = 3 - vec[i].first / A;
		if (M >= W) M -= W, r += A;
	}
	return r;
}

ll Fans() {
	for (int i = 0 ; i <= m ; i++) f[i] = 0;
	for (int i = 1 ; i <= n ; i++)
		for (int j = m ; j >= w[i] ; j--)
			f[j] = max(f[j], f[j - w[i]] + a[i]);
	return f[m];
}

inline void dfs(int x) {
	if (x > n) {
//		for (int i = 1 ; i <= n ; i++) cout << w[i] << " ";
//		cout << "| " << FR() << " " << Fans() << endl;
		ans += FR() == Fans();
		return;
	}
	w[x] = 1;
	dfs(x + 1);
	w[x] = 2;
	dfs(x + 1);
}

int main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
//	freopen("sale2.in", "r", stdin);
	scanf("%d%d", &C, &T);
	for ( ; T-- ; ) {
		scanf("%d%d", &n, &m);
		for (int i = 1 ; i <= n ; i++) scanf("%d", &a[i]);
		if (C > 5 && C != 17) {
			int ans = 1;
			for ( ; n-- ; ) ans = ans * 2 % p;
			printf("%d\n", ans);
		} else if (C <= 5) {
			ans = 0;
			dfs(1);
			printf("%d\n", ans);
		} else if (C == 17) {
			int ans = 1, N = n;
			for ( ; N-- ; ) ans = ans * 2 % p;
			for (int i = 1 ; i <= n ; i++) {
				for (int j = 1 ; j <= n ; j++) w[j] = 2;
				w[i] = 1;
				ll v = FR(), k = 1 << 30, S = 0;
				for (int j = 1 ; j <= n ; j++)
					k = min(k, 1LL * a[j]), S += a[j];
//				cout << v << " " << S - k << endl;
				if (S - k != v) --ans;
			}
			printf("%d\n", (ans + p) % p);
		}
	}
	return 0;
}

/*
1~5		bl
16, 18	2^n
17 {
	2 2 ... 2	OK
	cnt_1 >= 2	OK
	cnt_1 == 1:
		moni, get which is not choose(eg. i not choose)
		if min(a) == a[i]	OK 0
}
7~9, 14~15 (m = 2) {
	choose i, j;
	
}
*/
