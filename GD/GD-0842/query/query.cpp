#include <bits/stdc++.h>
#define int long long

using namespace std;

constexpr int N = 5e4 + 7;
int arr[N], tree[N << 2];
vector<int> a[N]; 
int n, q;

void up(int i) {
	tree[i] = tree[i << 1] + tree[i << 1 | 1];
}

void build(int l, int r, int i) {
	if(l == r) tree[i] = arr[l];
	else {
		int mid = (l + r) >> 1;
		build(l, mid, i << 1);
		build(mid + 1, r, i << 1 | 1);
		up(i);
	}
}

int query(int jobl, int jobr, int l, int r, int i) {
	if(jobl <= l && r <= jobr) return tree[i];
	else {
		int mid = (l + r) >> 1;
		int res = 0;
		if(jobl <= mid) res += query(jobl, jobr, l, mid, i << 1);
		if(jobr > mid) res += query(jobl, jobr, mid + 1, r, i << 1 | 1);
		return res;
	}
}

signed main() {
	
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	
	cin >> n;
	for(int i = 1; i <= n; i++) cin >> arr[i];
	
	build(1, n, 1);
	
	cin >> q;
	for(int i = 1; i <= q; i++) {
		int jobl, jobr;
		cin >> jobl >> jobr;
		unsigned long long res = 0;
		for(int i = 1; i <= n; i++) {
			int maxn = -1; 
			for(int j = i - jobr; j <= i; j++) {
				if(j <= 0) continue;
				for(int k = jobl; k <= jobr; k++) {
					if(j + k - 1 < i || j + k - 1 > n) continue;
					maxn = max(maxn, query(j, j + k - 1, 1, n, 1));
				}
			}
			res ^= (i * maxn);
		}
		cout << res << '\n'; 
	}
	
	return 0;
}
