#include <bits/stdc++.h>
using namespace std;

long long n, m, a[50005], x, y, q[50005], tree[200005], lazy[200005];
unsigned long long ans;

void pushup(int i){
	tree[i] = max(tree[i << 1], tree[i << 1 | 1]);
}

void add(int i, int l, int r, long long v){
	tree[i] = max(tree[i], v), lazy[i] = max(lazy[i], v);
}

void pushdown(int i, int l, int r){
	if(lazy[i] == -1e18) return ;
	int mid = l + r >> 1;
	add(i << 1, l, mid, lazy[i]), add(i << 1 | 1, mid + 1, r, lazy[i]);
	lazy[i] = -1e18;
}

void build(int i, int l, int r){
	if(l == r){
		tree[i] = lazy[i] = -1e18;
		return ;
	}
	int mid = l + r >> 1;
	build(i << 1, l, mid), build(i << 1 | 1, mid + 1, r);
	pushup(i), lazy[i] = max(lazy[i << 1], lazy[i << 1 | 1]);
}

void change(int i, int l, int r, int x, int y, long long v){
	if(x <= l && r <= y){
		add(i, l, r, v);
		return ;
	}
	int mid = l + r >> 1;
	pushdown(i, l, r);
	if(x <= mid) change(i << 1, l, mid, x, y, v);
	if(y > mid) change(i << 1 | 1, mid + 1, r, x, y, v);
	pushup(i);
}

long long query(int i, int l, int r, int x){
	if(l == r) return tree[i];
	int mid = l + r >> 1;
	pushdown(i, l, r);
	if(x <= mid) return query(i << 1, l, mid, x);
	else return query(i << 1 | 1, mid + 1, r, x);
}

int main(){
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	ios::sync_with_stdio(false), cin.tie(0), cout.tie(0);
	cin >> n;
	for(int i = 1; i <= n; i++) cin >> a[i];
	for(int i = 1; i <= n; i++) q[i] = q[i - 1] + a[i];
	cin >> m;
	while(m--){
		ans = 0, build(1, 1, n);
		cin >> x >> y;
		if(x == y){
			for(int i = x; i <= n; i++)
			    change(1, 1, n, i - x + 1, i, q[i] - q[i - x]);
		}else{
			for(int i = 1; i <= n; i++)
			    for(int j = max((long long)1, i - y + 1); j <= i - x + 1; j++)
			        change(1, 1, n, j, i, q[i] - q[j - 1]);
		}
		for(int i = 1; i <= n; i++) ans ^= (unsigned long long)i * (unsigned long long)query(1, 1, n, i);
	    cout << ans << "\n";
	}
	return 0;
}
