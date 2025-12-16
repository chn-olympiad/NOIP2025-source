#include <bits/stdc++.h>
using namespace std;
const int N = 5e3 + 10;
const int P = 998244353;
using ll = long long;
int w[N];
tuple<int, int, int> qwq[N << 1];
int c[N][N], pw[N];
bool used[N];
int s[N << 1];
inline bool cmp(tuple<int, int, int> a, tuple<int, int, int> b) { return a > b; }
inline void work() {
	int n, m, cnt = 0;
	cin >> n >> m;
	pw[0] = 1;
	for (int i = 1; i <= n; i++) pw[i] = pw[i - 1] * 2 % P, used[i] = 0;
	for (int i = 1; i <= n; i++) cin >> w[i], w[i] *= 2, qwq[++cnt] = {w[i] >> 1, 2, i}, qwq[++cnt] = {w[i], 1, i};
	sort(qwq + 1, qwq + cnt + 1, cmp);	s[cnt + 1] = 0;
	for (int i = cnt; i; i--) s[i] = s[i + 1] + (get<1>(qwq[i]) == 1);
	int ctype0 = 0, ctype1 = 0;
	ll ans = 0;
	for (int i = 1; i <= cnt; i++) {
		// cerr << get<0>(qwq[i]) << ' ' << get<1>(qwq[i]) << ' ' << get<2>(qwq[i]) << endl;
		if (get<1>(qwq[i]) == 1) ++ctype0, used[get<2>(qwq[i])] = 1;
		else if (get<1>(qwq[i]) == 2) --ctype0, ++ctype1;
		if (get<1>(qwq[i]) == 1) {
			int dtype0 = ctype0 - 1, dtype1 = ctype1, cm = m - 1;
			int pr = i;
			for (int j = i + 1; j <= cnt; j++) {
				if (get<1>(qwq[j]) == 2) {
					// ji suan gai 2 xuanzele, qianmiandemaiwanshengxia1rdefanganshu
					if (cm - 1 - dtype1 >= 0 && get<0>(qwq[j]) * 2ll > get<0>(qwq[i])) {
						if (used[get<2>(qwq[j])]) --dtype0;
						if (dtype0 + dtype1 >= cm - dtype1 - 1) {
							ll coe = 1ll * c[dtype0 + dtype1][cm - dtype1 - 1] % P;
							int t0 = 0, t1 = 0;
							pr = max(pr, j + 1);
							while (pr <= cnt && ll(get<0>(qwq[pr])) + ll(get<0>(qwq[i])) >= get<0>(qwq[j]) * 2ll) ++pr;
							ans = (ans + coe * (pw[s[pr]])) % P;
						}
						if (used[get<2>(qwq[j])]) ++dtype0; 
					}
					if (get<2>(qwq[j]) == get<2>(qwq[i])) continue;
					else if (!used[get<2>(qwq[j])]) cm -= 2;
					else --dtype0, ++dtype1;
				}
				if (cm - 1 - dtype1 < 0) break;
			}
		}
	}
	cout << (pw[n] - ans + P) % P << endl;
}
int main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	c[0][0] = 1;
	for (int i = 1; i < N; i++) {
		c[i][0] = 1;
		for (int j = 1; j <= i; j++) c[i][j] = (c[i - 1][j] + c[i - 1][j - 1]) % P;
	}
	ios::sync_with_stdio(0), cin.tie(0);
	int c, T;
	cin >> c >> T;
	while (T--) work();
	cerr << clock() / double(CLOCKS_PER_SEC) << endl;
	return 0;
}
/*
1
5 8
220765287 220765287 385102324 274559302 441530574
*/