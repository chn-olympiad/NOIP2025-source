#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef unsigned long long ull;

const int N = 5e4 + 5;

int n, q;
int a[N];
ll sum[N];

struct Tree{
	int l, r;
	ll maxn, tag;
}tr[N * 4];

void pushup(int u){
	tr[u].maxn = max(tr[u << 1].maxn, tr[u << 1 | 1].maxn);
}

void pushdown(int u){
	if (tr[u].tag != -1e18){
		tr[u << 1].tag = max(tr[u << 1].tag, tr[u].tag); 
		tr[u << 1 | 1].tag = max(tr[u << 1 | 1].tag, tr[u].tag); 
		tr[u << 1].maxn = max(tr[u << 1].maxn, tr[u].tag);
		tr[u << 1 | 1].maxn = max(tr[u << 1 | 1].maxn, tr[u].tag);
		tr[u].tag = -1e18;
	}
}

void build(int u, int l, int r){
	tr[u] = {l, r, -1e18, -1e18};
	if (l == r) return ;
	int mid = l + r >> 1;
	build(u << 1, l, mid), build(u << 1 | 1, mid + 1, r); 
}

void change(int u, int l, int r, ll d){
	if (tr[u].l >= l && tr[u].r <= r){
		tr[u].maxn = max(tr[u].maxn, d);
		tr[u].tag = max(tr[u].tag, d);
		return ;
	}
	pushdown(u);
	int mid = tr[u].l + tr[u].r >> 1;
	if (l <= mid) change(u << 1, l, r, d);
	if (r > mid) change(u << 1 | 1, l, r, d);
	pushup(u); 
}

ll find(int u, int l, int r){
	if (tr[u].l >= l && tr[u].r <= r) return tr[u].maxn;
	pushdown(u);
	int mid = tr[u].l + tr[u].r >> 1;
	ll res = -1e18;
	if (l <= mid) res = find(u << 1, l, r); 
	if (r > mid) res = max(res, find(u << 1 | 1, l, r));
	return res;
}

int main()
{
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	
	ios::sync_with_stdio(false);
	cin.tie(0), cout.tie(0);
	
	cin >> n;
	for (int i = 1; i <= n; i++) cin >> a[i];
	for (int i = 1; i <= n; i++) sum[i] = sum[i - 1] + a[i];
	
	cin >> q;
	while (q--){
		int l, r; cin >> l >> r;
		
		build(1, 1, n);
		for (int k = l; k <= r; k++){
			for (int i = 1; i + k - 1 <= n; i++){
				change(1, i, i + k - 1, sum[i + k - 1] - sum[i - 1]);
			}
		}
		
		ull ans = 0;
		for (int i = 1; i <= n; i++){
			ans ^= (ull)find(1, i, i) * i;
		}
		
		cout << ans << '\n';
	}
	
	return 0;	
} 
