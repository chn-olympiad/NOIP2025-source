#include<bits/stdc++.h>
using namespace std;
#define int long long
#define u128 __int128
#define ls id * 2
#define rs id * 2 + 1
const int N = 5e4 + 10;
const int Q = 1025;
const int K = 32;
int a[N], pre[N], n, l[N], r[N], v[N], q;
int ans[N][Q], rmx, mx[N * 4];
void update(int id, int tl, int tr, int l, int r, int val){
	if(tr < l || tl > r) return;
	if(l <= tl && tr <= r){
		mx[id] = max(mx[id], val);
		return;
	}
	int tm = (tl + tr) / 2;
	update(ls, tl, tm, l, r, val);
	update(rs, tm + 1, tr, l, r, val);	
}
int query(int id, int tl, int tr, int pos){
	if(tl == tr){
		return mx[id];	
	}
	int tm = (tl + tr) / 2;	
	if(pos <= tm) return max(mx[id], query(ls, tl, tm, pos));
	else return max(mx[id], query(rs, tm + 1, tr, pos));
}
void build(int id, int tl, int tr){
	mx[id] = -1e18;
	if(tl == tr) return;
	int tm = (tl + tr) / 2;
	build(ls, tl, tm);
	build(rs, tm + 1, tr);
}
void prin(u128 x){
	string s;
	if(x == 0){
		printf("0\n");
		return;
	}
	s.clear();
	while(x){
		s.push_back(x % 10 + '0');
		x /= 10; 
	} 
	reverse(s.begin(), s.end());
	cout << s << endl;
}
signed main(){
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	scanf("%lld", &n);
//	cout << 1;
	for(int i = 1; i <= n; i++) scanf("%lld", &a[i]);
	scanf("%lld", &q);
	for(int i = 1; i <= n; i++)	pre[i] = pre[i - 1] + a[i];
	if(n <= 5e4 && q <= 1024){
		for(int i = 1; i <= q; i++) scanf("%lld %lld", &l[i], &r[i]), rmx = max(rmx, r[i]);
		for(int i = 1; i <= n; i++){
			for(int j = 1; j <= q; j++){
				ans[i][j] = -1e18; 
			}
		}
		for(int len = 1; len <= rmx; len++){
			build(1, 1, n);
			for(int i = 1; i + len - 1 <= n; i++){
				int trr = i + len - 1;
				int tll = i;
				int ts = pre[trr] - pre[tll - 1];
				update(1, 1, n, tll, trr, ts);
			}
			for(int i = 1; i <= n; i++){	
				v[i] = query(1, 1, n, i);
			}
			for(int i = 1; i <= n; i++){
				for(int j = 1; j <= q; j++){
					if(l[j] <= len && len <= r[j]){
						ans[i][j] = max(ans[i][j], v[i]); 
					}
				}
			}
		}
		u128 mod = 1;
		for(int i = 1; i <= 64; i++) mod *= 2;
		for(int i = 1; i <= q; i++){
			u128 nans = 0;
			for(int j = 1; j <= n; j++){
				u128 v = ans[j][i];
				v = (v % mod + mod) % mod;
				v = (v * j % mod + mod) % mod;
				nans = nans xor (v % mod); 
			}
			prin(nans);
		}
	}
}
