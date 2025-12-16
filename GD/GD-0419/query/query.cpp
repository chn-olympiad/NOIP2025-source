#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 5e4 + 5, inf = 1e18;
long long n, q, a[N], s[N], res[N];
struct Seg_Tree{
	struct Node{
		int dat, tag;
		Node(): dat(-inf), tag(0) {}
	};
	vector<Node> t;
	void build(int n){t.resize((n<<4)+1);}
	#define ls (u << 1)
	#define rs (u << 1 | 1)
	void pushdown(int u){
		if(t[u].tag){
			t[ls].dat = max(t[ls].dat, t[u].dat);
			t[rs].dat = max(t[rs].dat, t[u].dat);
			t[ls].tag = t[rs].tag = 1;
			t[u].dat = -inf, t[u].tag = 0;
		}
	}
	void update(int u, int l, int r, int L, int R, int k){
		if(L <= l && r <= R){
			t[u].dat = max(t[u].dat, k), t[u].tag = 1;
			return;
		}
		pushdown(u);
		int mid = (l + r) >> 1;
		if(L <= mid) update(ls, l, mid, L, R, k);
		if(R > mid) update(rs, mid+1, r, L, R, k);
	}
	void query(int u, int l, int r){
		if(l == r){res[l] = max(res[l], t[u].dat); return;}
		pushdown(u);
		int mid = (l + r) >> 1;
		query(ls, l, mid); query(rs, mid+1, r);
	}
} t[N];
void getans(int len){
	t[len].build(n);
	for(int i=len; i<=n; i++){
		t[len].update(1, 1, n, i-len+1, i, s[i] - s[i-len]);
	}
}
bool vis[N];
signed main(){
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	cin.tie(nullptr) -> sync_with_stdio(false);
	cin >> n;
	for(int i=1; i<=n; i++) cin >> a[i];
	for(int i=1; i<=n; i++) s[i] = s[i-1] + a[i];
	for(cin >> q; q --> 0;){
		int l, r; cin >> l >> r;
		memset(res, -0x3f, sizeof(res));
		for(int i=l; i<=r; i++){
			if(!vis[i]) getans(i), vis[i] = 1;
			t[i].query(1, 1, n);
		}
		unsigned long long ans = 0;
		for(int i=1; i<=n; i++) ans ^= (unsigned long long)i * res[i];
		cout << ans << "\n";
	}
	return 0;
}
