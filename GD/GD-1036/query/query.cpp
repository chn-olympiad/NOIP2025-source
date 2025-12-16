#include<bits/stdc++.h>
#define endl '\n'
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
typedef pair<int, int> pii;

int n, q;
int a[3005];
ll s[3005], tree[3005 << 2];
const ull P = ull(1) << 63;

void update(int l, int r, int tl, int tr, int x, ll c){
	if(l == tl && r == tr){
		tree[x] = max(tree[x], c);
		return;
	}	
	int mid = (l + r) / 2;
	if(tr <= mid){
		update(l, mid, tl, tr, x << 1, c);
	}else if(tl > mid){
		update(mid + 1, r, tl, tr, x << 1 | 1, c);
	}else{
		update(l, mid, tl, mid, x << 1, c);
		update(mid + 1, r, mid + 1, tr, x << 1 | 1, c);
	}
}

ll query(int l, int r, int tl, int tr, int x, ll p){
	if(l == tl && r == tr){
		return max(tree[x], p);
	}	
	p = max(p, tree[x]);
	int mid = (l + r) / 2;
	if(tr <= mid){
		return query(l, mid, tl, tr, x << 1, p);
	}else if(tl > mid){
		return query(mid + 1, r, tl, tr, x << 1 | 1, p);
	}else{
		return max(query(l, mid, tl, mid, x << 1, p), query(mid + 1, r, mid + 1, tr, x << 1 | 1, p));
	}
}

int main(){
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	cin >> n;
	for(int i = 1; i <= n; i++){
		cin >> a[i];
		s[i] = s[i - 1] + a[i];
	}
	cin >> q;
	while(q--){
		memset(tree, 0, sizeof(tree));
		int l, r; cin >> l >> r;
		for(int k = l; k <= r; k++){
			for(int i = 1; i + k - 1 <= n; i++){
				int j = i + k - 1;
				update(1, n, i, j, 1, s[j] - s[i - 1]);
			}
		}
		ull ans = 0;
		for(int i = 1; i <= n; i++){
			ull x = i * query(1, n, i, i, 1, 0) % P;
			ans ^= x;
		}
		cout << ans << endl;
	}
	return 0;
}
