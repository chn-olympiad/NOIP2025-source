#include <cstdio>
#include <algorithm>
#include <deque>
typedef long long ll;
typedef unsigned long long ull;
constexpr int MAXN = 5e4;
constexpr ll inf = 1e18;

namespace sgt {
	ll arr[(MAXN << 2) + 5], tag[(MAXN << 2) + 5];

	void mktag(int p, ll x) {
		tag[p] = std::max(tag[p], x);
		arr[p] = std::max(arr[p], x);
	}

	void down(int p) {
		if (tag[p] == -inf) return;
		mktag(p << 1, tag[p]), mktag((p << 1) | 1, tag[p]);
		tag[p] = -inf;
	}

	void build(int p, int L, int R) {
		tag[p] = -inf;
		if (L == R) {
			arr[p] = -inf;
			tag[p] = -inf;
			return;
		}
		int mid = (L + R) >> 1;
		build(p << 1, L, mid), build((p << 1) | 1, mid + 1, R);
	}

	void upd(int p, int L, int R, int l, int r, ll x) {
		if (l <= L && R <= r) {
			mktag(p, x);
			return;
		}
		down(p);
		int mid = (L + R) >> 1;
		if (l <= mid) upd(p << 1, L, mid, l, r, x);
		if (r > mid) upd((p << 1) | 1, mid + 1, R, l, r, x);
	}

	ll query(int p, int L, int R, int pla) {
		if (L == R) { return arr[p]; }
		down(p);
		int mid = (L + R) >> 1;
		if (pla <= mid) return query(p << 1, L, mid, pla);
		return query((p << 1) | 1, mid + 1, R, pla);
	}

}

int n, q;
ll a[MAXN + 5], max[MAXN + 5][25];
int main() {
	// freopen("query.in", "r", stdin);
	// freopen("query.out", "w", stdout);
	scanf("%d", &n);
	for (int i = 1; i <= n; i++) {
		scanf("%lld", a + i);
		a[i] += a[i - 1];
	}

	scanf("%d", &q);
	while (q--) {
		int lj, rj;
		sgt::build(1, 1, n);

		// for (int i = 1; i <= n; i++) {
		// 	int ki = sgt::query(1, 1, n, i);
		// 	printf("k%d = %d\n", i, ki);
		// }

		scanf("%d%d", &lj, &rj);

		std::deque<int> q;
		for (int r = lj; r <= n; r++) {
			while (!q.empty() && r - q.front() > rj) q.pop_front();
			while (!q.empty() && a[q.back()] > a[r - lj]) q.pop_back();
			q.push_back(r - lj);

			for (int j: q) {
				sgt::upd(1, 1, n, j + 1, r, a[r] - a[j]);
			}

			// printf("%d %d %lld\n", pre + 1, r, a[r] - a[pre]);


			// for (int i = 1; i <= n; i++) {
			// 	int ki = sgt::query(1, 1, n, i);
			// 	printf("k%d = %d\n", i, ki);
			// }
		}

		ull ans = 0;
		for (int i = 1; i <= n; i++) {
			ll ki = sgt::query(1, 1, n, i);
			// printf("k%d = %d\n", i, ki);
			ans ^= (ull)(i * ki);
		}
		printf("%llu\n", ans);
	}

	fclose(stdin);
	fclose(stdout);

	return 0;
}
