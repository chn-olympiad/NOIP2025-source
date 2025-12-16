# include <bits/stdc++.h>
# define pb push_back
# define int long long
# define ull unsigned int
using namespace std;

const int N = 1e5 + 5;

int n, arr[N], s[N], st[N][21], tree[N << 2], lzt[N << 2];

void PushUp(int rt){
	tree[rt] = max(tree[rt*2], tree[rt*2+1]);
}

void PushDown(int rt){
	tree[rt*2] = max(tree[rt*2], lzt[rt]);
	tree[rt*2+1] = max(tree[rt*2+1], lzt[rt]);
	lzt[rt*2] = max(lzt[rt*2], lzt[rt]);
	lzt[rt*2+1] = max(lzt[rt*2+1], lzt[rt]);
}

void Update(int rt, int st, int end, int l, int r, int c){
	if (l <= st && end <= r){
		tree[rt] = max(tree[rt], c);
		lzt[rt] = max(lzt[rt], c);
		return ;
	}
	PushDown(rt);
	int mid = (st + end) >> 1;
	if (l <= mid) Update(rt*2, st, mid, l, r, c);
	if (r > mid) Update(rt*2+1, mid+1, end, l, r, c);
	PushUp(rt);
}

int Query(int rt, int st, int end, int l, int r){
	if (l <= st && end <= r) return tree[rt];
	PushDown(rt);
	int mid = (st + end) >> 1, ret = -1e18;
	if (l <= mid) ret = max(ret, Query(rt*2, st, mid, l, r));
	if (r > mid) ret = max(ret, Query(rt*2+1, mid+1, end, l, r));
	return ret;
}

signed main(){
//	freopen("query2.in",  "r", stdin);
	freopen("query.in",  "r", stdin);
	freopen("query.out", "w", stdout);
	scanf("%lld", &n);
	for (int i = 1;i <= n;i++) scanf("%lld", &arr[i]), s[i] = s[i-1] + arr[i];
	int q; scanf("%lld", &q);
	while (q--){
		int l, r; scanf("%lld%lld", &l, &r);
		ull ans = 0;
		for (int i = 1;i <= 4*n;i++) tree[i] = lzt[i] = -1e18;
		for (int L = 1;L <= n;L++){
			for (int R = L+l-1;R <= L+r-1 && R <= n;R++){
				Update(1, 1, n, L, R, s[R] - s[L-1]);
//					res = max(res, s[R] - s[L-1]);
//					printf("%lld %lld %lld\n", L, R, s[R] - s[L-1]);
			}
		}
		for (int i = 1;i <= n;i++) ans ^= (i * Query(1, 1, n, i, i));
		printf("%llu\n", ans);
	}
	return 0;
}

