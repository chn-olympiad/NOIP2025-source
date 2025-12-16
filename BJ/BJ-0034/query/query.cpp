
// 我没心态了，我需要灵光一闪几次。
// 不会 T3，退役吧。

#include <bits/stdc++.h>
using namespace std;
using ll = long long;
using ull = unsigned long long;
#define INF int(1e9)
#define MAXN 1000005
int n, q, L[MAXN], R[MAXN];
bool need_solve[MAXN];
ll a[MAXN];
vector<ll> ans[MAXN];
int main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin >> n;
	for (int i = 1; i <= n; i++) {
		cin >> a[i];
		a[i] += a[i - 1];
	}
	cin >> q;
	int maxr = 0;
	for (int i = 1; i <= q; i++) {
		cin >> L[i] >> R[i];
		maxr = max(maxr, R[i]);
		for (int j = L[i]; j <= R[i]; j++) {
			need_solve[j] = true;
		}
	}
	for (int i = 1, mem_need = 0; i <= n; i++) {
		if (need_solve[i]) {
			mem_need += n;
		}
		if (mem_need >= 1e8) {
			cerr << "too much need solve" << endl;
			return 0;
		}
	}
	if (maxr <= 32) {
		for (int i = 1; i <= 32; i++) {
			need_solve[i] = true;
		}
	}
	for (int g = 1; g <= n; g++) {
		if (!need_solve[g]) continue;
		ans[g].resize(n + 1);
		deque<int> q;
		#define val(x) (a[x] - a[(x) - g])
		// cout << "solve " << g << endl;
		for (int i = 1; i <= n; i++) {
			if (i + g - 1 <= n) {
				int now_val = val(i + g - 1);
				while (!q.empty() && val(q.back()) < now_val) {
					q.pop_back();
				}
				q.push_back(i + g - 1);
			}
			if (q.front() < i) {
				q.pop_front();
			}
			ans[g][i] = val(q.front());
			// cout << ans[g][i] << ' ';
		}
		// cout << endl;
	}
	map<pair<int, int>, ull> mem;
	if (maxr <= 32) {
		for (int l = 1; l <= maxr; l++) {
			vector<ll> kkk(n + 1, LLONG_MIN);
			for (int r = l; r <= maxr; r++) {
				ull &ansans = mem[{l, r}];
				for (int i = 1; i <= n; i++) {
					kkk[i] = max(kkk[i], ans[r][i]);
					ansans ^= ull(i * kkk[i]);
				}
			}
		}
	}
	for (int i = 1; i <= q; i++) {
		if (mem.count({L[i], R[i]})) {
			cout << mem[{L[i], R[i]}] << endl;
			continue;
		}
		ull &ansans = mem[{L[i], R[i]}];
		// cout << "query " << L[i] << " " << R[i] << endl;
		for (int j = 1; j <= n; j++) {
			ll maxn = LLONG_MIN;
			for (int k = L[i]; k <= R[i]; k++) {
				maxn = max(maxn, ans[k][j]);
			}
			// cout << maxn << '(' << j * maxn << ") ";
			ansans ^= ull(j * maxn);
		}
		// cout << endl;
		cout << ansans << endl;
	}
	return 0;
}

/*

T4
暴力 O(n^2*q) + 离线 + 记忆化 可以通过 1 6 7 8 9 10，不知道 2 3 能不能冲过去。
只剩一小时了，打完回去再想想 T3，手写哈希表说不定能暴力碾标算。

*/
