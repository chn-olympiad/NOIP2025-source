#include <bits/stdc++.h>
using namespace std;

#define int long long

const int N = 50000, NS = 50471, B = 100, BS = B + 5, NB = N / B + 1, NBS = NB + 5;

int n, S[NS], q, ql, qr, ans[NS], pos[NS], L[NBS], R[NBS], res[NBS], tagl[NBS], tagr[NBS], ansl[NS], ansr[NS], fa[NS], tmp[NBS][NBS];

struct {
	vector<int> a;
	vector<vector<signed>> A;
	int max(int x, int y) {
		return x == -1 ? y : y == -1 ? x : a[x] > a[y] ? x : y;
	}
	void init(int n) {
		int m = __lg(n + 1);
		A.resize(m + 1, vector<signed>(n + 1, -1));
		for (int i = 0; i <= n; i++) {
			A[0][i] = i;
		}
		for (int i = 0; i < m; i++) {
			for (int j = 0; j + (2 << i) - 1 <= n; j++) {
				A[i + 1][j] = max(A[i][j], A[i][j + (1 << i)]);
			}
		}
	}
	void init(int n, vector<int> a) {
		this->a = a;
		init(n);
	}
	int query(int l, int r) {
		if (l > r) {
			return -1e18;
		}
		int z = __lg(r - l + 1);
		return a[max(A[z][l], A[z][r - (1 << z) + 1])];
	}
} DSMAX, DSMIN, DS2[NS];

int qmax(int l, int r) {
	return DSMAX.query(l, r);
}

int qmin(int l, int r) {
	return -DSMIN.query(l, r);
}

int find(int x) {
	return x == fa[x] ? x : fa[x] = find(fa[x]);
}

signed main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	scanf("%lld", &n);
	for (int i = 1; i <= n; i++) {
		scanf("%lld", &S[i]);
	}
	partial_sum(S, S + n + 1, S);
	for (int i = 0; i <= n; i++) {
		pos[i] = i / B;
		R[pos[i]] = i;
	}
	for (int i = n; i >= 0; i--) {
		L[pos[i]] = i;
	}
	{
		vector<int> V;
		for (int i = 0; i <= n; i++) {
			V.push_back(S[i]);
		}
		DSMAX.init(n, V);
	}
	{
		vector<int> V;
		for (int i = 0; i <= n; i++) {
			V.push_back(-S[i]);
		}
		DSMIN.init(n, V);
	}
	for (int i = 0; i <= n; i++) {
		DS2[i].a.resize(B);
	}
	for (int i = 1; i <= B; i++) {
		vector<int> V(n + 1, -1e18);
		for (int j = 0; j + i <= n; j++) {
			V[j] = S[j + i] - S[j];
		}
		multiset<int> S;
		for (int j = 0; j <= n; j++) {
			if (j > i) {
				S.erase(S.find(V[j - i - 1]));
			}
			if (!S.empty()) {
				DS2[j].a[i] = *prev(S.end());
			}
			S.insert(V[j]);
		}
	}
	for (int i = 0; i <= n; i++) {
		DS2[i].init(B);
	}
	scanf("%lld", &q);
	while (q--) {
		scanf("%lld%lld", &ql, &qr);
		memset(ans, 192, sizeof(ans));
		memset(tagl, 192, sizeof(tagl));
		memset(tagr, 63, sizeof(tagr));
		memset(ansl, 192, sizeof(ansl));
		memset(ansr, 192, sizeof(ansr));
		memset(res, 192, sizeof(res));
		memset(tmp, 192, sizeof(tmp));
		vector<tuple<int, int, int>> V;
		for (int i = pos[0]; i <= pos[n]; i++) {
			for (int j = i + 1; j <= pos[n]; j++) {
				if (ql <= L[j] - R[i] && R[j] - L[i] <= qr) {
					int rmax = qmax(L[j], R[j]), lmin = qmin(L[i], R[i]);
					tmp[i + 1][j - 1] = max(tmp[i + 1][j - 1], rmax - lmin);
					tagl[i] = max(tagl[i], rmax);
					tagr[j] = min(tagr[j], lmin);
				} else if (ql <= R[j] - L[i] && L[j] - R[i] <= qr) {
					for (int k = L[j]; k <= R[j]; k++) {
						int l = max(L[i], k - qr), r = min(R[i], k - ql);
						if (l <= r) {
							int x = qmin(l, r);
							tmp[i + 1][j - 1] = max(tmp[i + 1][j - 1], S[k] - x);
							ansr[k] = max(ansr[k], S[k] - x);
						}
					}
					for (int k = L[i]; k < R[i]; k++) {
						int l = max(L[j], k + ql), r = min(R[j], k + qr);
						if (l <= r) {
							int x = qmax(l, r);
							ansl[k + 1] = max(ansl[k + 1], x - S[k]);
						}
					}
				}
			}
		}
		for (int i = pos[0]; i <= pos[n]; i++) {
			for (int j = pos[n]; j > i; j--) {
				tmp[i + 1][j] = max(tmp[i + 1][j], tmp[i][j]);
				tmp[i][j - 1] = max(tmp[i][j - 1], tmp[i][j]);
			}
		}
		for (int i = pos[0]; i <= pos[n]; i++) {
			res[i] = tmp[i][i];
		}
		for (int i = pos[0]; i <= pos[n]; i++) {
			for (int j = L[i] + 1; j <= R[i]; j++) {
				ansl[j] = max({ansl[j], ansl[j - 1]});
			}
			for (int j = R[i] - 1; j >= L[i]; j--) {
				ansr[j] = max({ansr[j], ansr[j + 1]});
			}
			for (int j = L[i]; j <= R[i]; j++) {
				ans[j] = max({ans[j], res[i], ansl[j], ansr[j], tagl[i] - qmin(L[i], j - 1), qmax(j, R[i]) - tagr[i]});
			}
		}
		ql = max(ql, (int)1);
		qr = min(qr, (int)B);
		if (ql <= qr) {
			for (int i = 1; i <= n; i++) {
				ans[i] = max(ans[i], DS2[i].query(ql, qr));
			}
		}
		unsigned int out = 0;
		for (int i = 1; i <= n; i++) {
			out ^= (i * (unsigned int)ans[i]);
		}
		printf("%llu\n", out);
	}
}
