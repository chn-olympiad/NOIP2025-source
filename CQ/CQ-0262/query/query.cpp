#include<bits/stdc++.h>
using namespace std;
#define lc(i) ((i) << 1)
#define rc(i) ((i << 1) | 1)
#define tmid ((tl + tr) >> 1)
typedef long long ll;
typedef unsigned long long ull;
const int MAXN = 5e4 + 5;
struct SegmentTree{
	ll maxn, tag;
}tree[MAXN << 2];
ll sum[MAXN], a[MAXN];
void build(int i, int tl, int tr){
	tree[i].maxn = tree[i].tag = -1e15;
	if(tl == tr) return;
	build(lc(i), tl, tmid);
	build(rc(i), tmid + 1, tr);
}
inline void pushup(int i){
	tree[i].maxn = max(tree[lc(i)].maxn, tree[rc(i)].maxn);
}
inline void pushdown(int i){
	if(tree[i].tag != -1e15){
		tree[lc(i)].maxn = max(tree[lc(i)].maxn, tree[i].tag);
		tree[rc(i)].maxn = max(tree[rc(i)].maxn, tree[i].tag);
		tree[lc(i)].tag = max(tree[lc(i)].tag, tree[i].tag);
		tree[rc(i)].tag = max(tree[rc(i)].tag, tree[i].tag);
		tree[i].tag = -1e15;
	}
}
void update(int i, int tl, int tr, int l, int r, ll k){
	if(tl > r || tr < l) return;
	if(l <= tl && tr <= r){
		tree[i].tag = max(tree[i].tag, k);
		tree[i].maxn = max(tree[i].maxn, k);
		return;
	}
	pushdown(i);
	update(lc(i), tl, tmid, l, r, k);
	update(rc(i), tmid + 1, tr, l, r, k);
	pushup(i);
}
ll query(int i, int tl, int tr, int pos){
	if(tl == tr) return tree[i].maxn;
	pushdown(i);
	if(pos <= tmid) return query(lc(i), tl, tmid, pos);
	else return query(rc(i), tmid + 1, tr, pos);	
}
int main(){
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	int n;
	cin >> n;
	for(int i = 1; i <= n; i++){
		cin >> a[i];
		sum[i] = sum[i - 1] + a[i];
	}
	int T;
	cin >> T;
	while(T--){
		int l, r;
		cin >> l >> r;
		build(1, 1, n);
		for(int i = 1; i <= n; i++){
			for(int len = l; len <= r; len++){
				if(i + len - 1 > n) break;
				update(1, 1, n, i, i + len - 1, sum[i + len - 1] - sum[i - 1]);
			}
		}
		ull ans = 0;
		for(int i = 1; i <= n; i++){
			ull p = (ull)i * (ull)query(1, 1, n, i);
			ans ^= p;
		}
		cout << ans << "\n";
	} 
	return 0;
}
