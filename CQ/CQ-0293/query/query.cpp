/*
lougu uid : 755270
define int ll
º«µ√À„ø’º‰£°
*/
#include<bits/stdc++.h>
#define ll long long
#define fs first
#define se second
#define pii pair<int, int>
#define pipii pair<int, pii>
#define all(s) s.begin(), s.end()
#define lowbit(x) ((x) & -(x))
#define Mid int mid = (l + r) >> 1
#define lp (p * 2)
#define rp (p * 2 + 1)
#define i128 __int128
using namespace std;
inline void cmax(int &a, int b){if(a < b)a = b;}
inline void cmin(int &a, int b){if(a > b)a = b;}
const int INF = 3e18;
const int N = 3005;
int n;
int d[N] = {};
int s[N] = {};
struct SGT{
	int t[N << 2];
	void merge(int p){
		t[p] = max(t[lp], t[rp]);
	}
	void upd(int p, int l, int r, int q, int v){
		if(l == r){
			t[p] = v;
			return ;
		}
		Mid;
		if(q <= mid)upd(lp, l, mid, q, v);
		else upd(rp, mid + 1, r, q, v);
		merge(p);
	}
	int query(int p, int l, int r, int ql, int qr){
		if(ql <= l && r <= qr)return t[p];
		Mid;
		int ans = -INF;
		if(ql <= mid)cmax(ans, query(lp, l, mid, ql, qr));
		if(mid < qr)cmax(ans, query(rp, mid + 1, r, ql, qr));
		return ans;
	}
}sgt[N];
void solve(){
	cin >> n;
	for(int i = 1; i <= n; i ++){
		cin >> s[i];
		if(s[i])
		s[i] += s[i - 1];
	}
	for(int len = 1; len <= n; len ++){
		
		for(int i = 1; i <= n - len + 1; i ++)
			d[i] = s[i + len - 1] - s[i - 1];
		deque<int>q;
		for(int i = 1; i <= n; i ++){
			while(!q.empty() && q.front() < i - len + 1){
				q.pop_front();
			}
			if(i + len - 1 <= n){
				while(!q.empty() && d[q.back()] < d[i])q.pop_back();
				q.push_back(i);	
			}
			sgt[i].upd(1, 1, n, len,d[q.front()]);
		}
	}
	int q;
	cin >> q;
	while(q --){
		int l, r;
		cin >> l >> r;
		unsigned ll ans = 0;
		for(int i = 1; i <= n; i ++){
			int res = sgt[i].query(1, 1, n, l, r);
			res *= i;
			if(res >= 0)ans ^= (unsigned ll)res;
			if(res < 0){
				i128 rr = res;
				rr += ((i128)1 << 64); 
				ans ^= (unsigned ll)rr;
			}
		}
		cout << ans << "\n";
	}
}
signed main(){
	freopen("query.in", "r", stdin);
	freopen("qeury.out", "w", stdout);
	ios :: sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	int T = 1;
//	cin >> T;
	while(T --){
		solve();
	}
}
//gg
