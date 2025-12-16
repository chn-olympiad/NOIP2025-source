#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 3009, inf = 0x3f3f3f3f3f3f3f3f, md = 2e64;
int n, q, a[N], dp[N][N];
struct Seg_tree{
	int tr[N<<2], tag[N<<2];	
	void pushdown(int k){
		if(tag[k] != -inf){
			tr[k<<1] = max(tr[k<<1], tag[k]);
			tr[k<<1|1] = max(tr[k<<1|1], tag[k]);
			tag[k<<1] = max(tag[k<<1], tag[k]);
			tag[k<<1|1] = max(tag[k<<1|1], tag[k]);
			tag[k] = -inf;
		}
	}
	void build(int k, int l, int r){
		tag[k] = -inf;
		if(l == r){
			tr[k] = -inf;
			return;
		}
		int mid = (l+r)>>1;
		build(k<<1, l, mid);
		build(k<<1|1, mid+1, r);
		tr[k] = max(tr[k<<1], tr[k<<1|1]);
	}
	void update(int k, int l, int r, int x, int y, int w){
		if(x <= l && r <= y){
			tr[k] = max(tr[k], w);
			tag[k] = max(tag[k], w);
			return;
		}
		pushdown(k);
		int mid = (l+r)>>1;
		if(x <= mid){
			update(k<<1, l, mid, x, y, w);
		}
		if(y > mid){
			update(k<<1|1, mid+1, r, x, y, w);
		}
		tr[k] = max(tr[k<<1], tr[k<<1|1]);
	}
	int query(int k, int l, int r, int x, int y){
		if(x <= l && r <= y){
			return tr[k];
		}
		pushdown(k);
		int mid = (l+r)>>1, res = -inf;
		if(x <= mid){
			res = max(res, query(k<<1, l, mid, x, y));
		}
		if(y > mid){
			res = max(res, query(k<<1|1, mid+1, r, x, y));
		}
		return res;
	}
}t[N], t1[N];
signed main(){
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	scanf("%d", &n);
	for(int i = 1; i <= n; i++){
		cin >> a[i];
		a[i] += a[i-1];
		//cout << a[i] << " ";
		t[i].build(1, 1, n);
		t1[i].build(1, 1, n);
	}
	//cout << endl;
	for(int i = 1; i <= n; i++){
		for(int j = i; j <= n; j++){
			int sum = a[j]-a[i-1];
			//cout << i << " " << j << " " << sum << endl;
			t[j-i+1].update(1, 1, n, i, j, sum);
		}
	}
	for(int i = 1; i <= n; i++){
		for(int j = 1; j <= n; j++){
			dp[i][j] = t[j].query(1, 1, n, i, i);
		}
	}
	for(int i = 1; i <= n; i++){
		for(int j = 1; j <= n; j++){
			t1[i].update(1, 1, n, j, j, dp[i][j]);
		}
	}
	cin >> q;
	int l, r;
	while(q--){
		cin >> l >> r;
		unsigned long long ans = 0;
		int mx;
		for(int i = 1; i <= n; i++){
			mx = -inf;
			mx = t1[i].query(1, 1, n, l, r);
			mx = i*mx;
			if(mx < 0){
				mx = (mx%md+md)%md;
			}else{
				mx = mx%md;
			}
			//cout << mx << " ";
			//cout << i * mx << endl;
			ans = (ans^mx)%md;
		}
		//cout << ans << endl;
		cout << ans << endl;
	}
	return 0;
}
