#include <bits/stdc++.h>
using namespace std;

const int N = 50000, V = 32;
const long long INF = (long long)0x3f3f3f3f;

int n, q, tot;
long long a[N + 10], sum[N + 10];
int ql[N + 10], qr[N + 10];
long long res[N + 10], ans[N + 10];
long long pre[3010][3010];

long long l2[V + 10], st[7][V + 1][N + 10];

pair<long long, int> que[N + 10];
int que_l, que_r;

void Solve1(int d) {
	que_l = 1; que_r = 0;
	for (int i = 1; i <= n; ++i) {
		if (i + d - 1 <= n) {
			while (que_l <= que_r && que[que_r].first < sum[i + d - 1] - sum[i - 1]) {--que_r;}
			que[++que_r] = make_pair(sum[i + d - 1] - sum[i - 1], i + d - 1);
		}
		while (que[que_l].second < i) {++que_l;}
		res[i] = que[que_l].first;
	}
}

unsigned long long get_ans() {
	unsigned long long result = (unsigned long long)0;
	for (int i = 1; i <= n; ++i) {
		result ^= (unsigned long long)i * (unsigned long long)ans[i];
	}
	return result;
}

int main() {
	freopen("query.in", "r", stdin); freopen("query.out", "w", stdout);
	ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
	
	cin >> n; sum[0] = 0ll;
	for (int i = 1; i <= n; ++i) {
		cin >> a[i]; sum[i] = sum[i - 1] + a[i];
	}
	cin >> q;
	
	l2[1] = 0; for (int i = 2; i <= min(V, n); ++i) {l2[i] = l2[i / 2] + 1;}
	for (int i = 1; i <= min(V, n); ++i) {
		Solve1(i);
		for (int j = 1; j <= n; ++j) {st[0][i][j] = res[j];}
	}
	for (int i = 1; i <= l2[min(V, n)]; ++i) {
		for (int j = 1; j + (1 << i) - 1 <= min(V, n); ++j) {
			for (int k = 1; k <= n; ++k) {
				st[i][j][k] = max(st[i - 1][j][k], st[i - 1][j + (1 << (i - 1))][k]);
			}
		}
	}
	
	if (n <= 3000) {
		for (int i = 1; i <= n; ++i) {
			Solve1(i);
			for (int j = 1; j <= n; ++j) {pre[i][j] = res[j];}
		}
	}
	
	for (int i = 1; i <= q; ++i) {
		int l, r; cin >> l >> r;
		memset(ans, 0xcf, sizeof(ans));
		if (l == r) {
			Solve1(l);
			for (int j = 1; j <= n; ++j) {ans[j] = res[j];}
		}
		else if (r <= V) {
			int len = l2[r - l + 1];
			for (int j = 1; j <= n; ++j) {
				ans[j] = max(st[len][l][j], st[len][r - (1 << len) + 1][j]);
			}
		}
		else {
			for (int x = l; x <= r; ++x) {
				for (int j = 1; j <= n; ++j) {ans[j] = max(ans[j], pre[x][j]);}
			}
		}
		cout << get_ans() << '\n';
	}
	
	return 0;
}

/*
4
2 4 -5 1
3
1 2
3 4
1 4
*/
