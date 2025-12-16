#include<bits/stdc++.h>
#define ll long long
#define Mid ll mid = (l+r)>>1
#define ls(p) p<<1
#define rs(p) p<<1|1
using namespace std;
const ll N = 1e4 + 20, MAXN = 7;
const ll Mod = (1<<64);
//ll Mod = 1;
ll n, a[N], L[N], R[N];
ll f[N][N];
ll Sum[N], q;
struct node{
	ll maxx, sum;
	ll tag = 0;
}tree[N<<2];
void up(ll p) {
	tree[p].maxx = max(tree[ls(p)].maxx, tree[rs(p)].maxx);
	tree[p].sum = (tree[ls(p)].sum + tree[rs(p)].sum);
}
void down(ll p) {
	ll x = tree[p].tag;
	tree[ls(p)].maxx = max(tree[ls(p)].maxx, x);
	tree[rs(p)].maxx = max(tree[rs(p)].maxx, x);
	tree[ls(p)].tag = max(tree[ls(p)].tag, x);
	tree[rs(p)].tag = max(tree[rs(p)].tag, x);
	tree[p].tag = 0;
}
void build(ll p, ll l, ll r) {
	if(l == r) {
	tree[p].sum = a[l], tree[p].maxx = 0;//!!
	return ;
	}
	Mid;
	build(ls(p), l, mid);
	build(rs(p), mid+1, r);
	up(p);
}
void add_max(ll p, ll l, ll r, ll x, ll y, ll k) {
	if(x <= l && r <= y) {
		tree[p].maxx = max(tree[p].maxx, k);
		tree[p].tag = max(tree[p].tag, k);
		return ;
	}
	Mid;
	down(p);
	if(x <= mid) add_max(ls(p), l, mid, x, y, k);
	if(y >  mid) add_max(rs(p), mid+1, r, x, y, k);
	up(p);
	return;
}
ll query_max(ll p, ll l, ll r, ll x) {
	if(l == r) return tree[p].maxx;
	Mid;
	down(p);
	ll res = 0;
	if(x <= mid) res = query_max(ls(p), l, mid, x);
	if(x >  mid) res = query_max(rs(p), mid+1, r, x);
	up(p);
	return res;
}
ll query_sum(ll p, ll l, ll r, ll x, ll y) {
	if(x <= l && r <= y) return tree[p].sum;
	Mid;
	down(p);
	ll res = 0;
	if(x <= mid) res += query_sum(ls(p), l, mid, x, y);
	if(y >  mid) res += query_sum(rs(p), mid+1, r, x, y);
	up(p);
	return res;
}
int main(){
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
//	for(int i = 1; i <= 64; i++) Mod *= 2;
	cin >> n;
	for(int i = 1; i <= n; i++) cin >> a[i];
	cin >> q;
	for(int i = 1; i <= q; i++) cin >> L[i] >> R[i];
//	if(n <= 1e4) {
		for(int i = 1; i <= n; i++) Sum[i] = Sum[i-1]+a[i];
		for(int len = 1; len <= n; len++) {
			for(int j = 1; j <= n && j+len-1 <= n; j++) {
				ll l = j, r = j+len-1;
				ll sum = Sum[r] - Sum[l-1];
				for(int i = l; i <= r; i++) f[i][len] = max(sum, f[i][len]);
			}
		}
//		cout << "!!";
		for(int z = 1; z <= q; z++){
			ll ans = 0;
			
			for(int i = 1; i <= n; i++){
				ll maxx = 0;
//				cout << "!!";
				for(int j = L[z]; j <= R[z]; j++)  maxx = max(maxx, f[i][j]);
//				cout << "!!";
				const ll cal = i*(maxx+(1ll<<64));
				ans = (ans ^ cal);
			}
			
			cout << ans << endl;
		}
		
//		build(1, 1, n);
//		for(int len = 1; len <= n; i++) {
//			for(int j = 1; j <= n && j+len-1 <= n; j++) {
//				ll l = j, r = j+len-1;
//				ll sum = query_sum(1, 1, n, l, r);
//				add_max(1, 1, n, l, r, sum);	
//			}
//			
//		}
//	}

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
