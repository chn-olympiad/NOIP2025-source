#include <bits/stdc++.h>

#define int long long
#define ls(x) ((x) << 1)
#define rs(x) ((x) << 1 | 1)

using namespace std;

const int N = 1e6 + 5;

int n, a[N], q, sum[N];

signed ans[3005][3005][12];

struct tree {
	struct node {
		int l, r, maxn;
	};
	
	node t[4 * 3005];
	
	void build (int l, int r, int p) {
		t[p].l = l, t[p].r = r, t[p].maxn = -1e9;
		if (l == r) return;
		int mid = (l + r) >> 1;
		build (l, mid, ls(p));
		build (mid + 1, r, rs(p));
		return;
	}
	
	void update (int l, int r, int p, int d) {
		if (l <= t[p].l && t[p].r <= r) {
			t[p].maxn = max(t[p].maxn, d);
			return;
		}
		int mid = (t[p].l + t[p].r) >> 1;
		if (l <= mid) update (l, r, ls(p), d);
		if (r >  mid) update (l, r, rs(p), d);
		return;
	}
	
	void dfs (int p, int maxn, int id) {
		if (t[p].l == t[p].r) {
			ans[t[p].l][id][0] = max(maxn, t[p].maxn);
			return;
		}
		dfs (ls(p), max(maxn, t[p].maxn), id);
		dfs (rs(p), max(maxn, t[p].maxn), id);
		return;
	}
	
} t[3005];

int query (int at, int l, int r) {
	int s = log2(r - l + 1);
    return max(ans[at][l][s], ans[at][r - (1 << s) + 1][s]);
}

signed main() {
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%lld", &n);
	for (int i = 1; i <= n; ++ i ) scanf("%lld", a + i), sum[i] = sum[i - 1] + a[i];
	for (int i = 1; i <= n; ++ i ) t[i].build (1, n, 1);
	for (int i = 1; i <= n; ++ i ) { 
		for (int j = i; j <= n; ++ j ) {
			t[j - i + 1].update (i, j, 1, sum[j] - sum[i - 1]); 
		}
	}
	for (int i = 1; i <= n; ++ i ) t[i].dfs (1, -1e9, i); 
	for (int k = 1; k <= n; ++ k )
	    for (int j = 1; j <= 11; ++ j )
	        for (int i = 1; i + (1 << (j - 1)) - 1 <= n; ++ i )
	            ans[k][i][j] = max(ans[k][i][j - 1], ans[k][i + (1 << (j - 1))][j - 1]);
	    
	scanf("%lld", &q);
	while (q -- ) {
		int L, R;
		scanf("%lld%lld", &L, &R);
		unsigned long long ANS = 0;
		for (int i = 1; i <= n; ++ i ) ANS ^= (unsigned long long)i * query (i, L, R);
		printf("%llu\n", ANS);
	}
	return 0;
}
