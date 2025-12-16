#include <bits/stdc++.h>
using namespace std;
struct node{
	int l, r;
}que[2005];
int n, q, tot;
bool vis[35][35];
int S[50005], L, R;
unsigned long long ans[35][35];
long long a[50005], res[50005];
pair<int, long long> dq[50005];
int ql, qr;

long long st[50005][18];
int lg[50005];
int main(){
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	cin >> n;
	for(int i = 2; i <= n; i++) lg[i] = lg[i / 2] + 1;
	for(int i = 1; i <= n; i++) cin >> a[i];
	cin >> q;
	
	int maxnr = 0, maxn = 0;
	for(int i = 1; i <= q; i++){
		cin >> que[i].l >> que[i].r;
		maxnr = max(maxnr, que[i].r);
		maxn = max(maxn, que[i].r - que[i].l);
	}
	for(int i = 1; i <= n; i++) a[i] += a[i - 1];
	
	memset(st, -0x3f, sizeof(st));
	for(int id = 1; id <= q; id++){
		int l = que[id].l, r = que[id].r;
		
		if(maxnr <= 32){
			if(vis[l][r]){
				cout << ans[l][r] << "\n";
				continue;
			}
			vis[l][r] = 1;
		}
		
		L = 1, R = 0;
		for(int i = l; i < r; i++){
			while(L <= R && a[S[R]] <= a[i]) R--;
			S[++R] = i;
		}
		
		ql = 1, qr = 0;
		int maxnk = 0;
		for(int i = 1; i <= n; i++){
			if(i + r - 1 <= n){
				while(L <= R && a[S[R]] <= a[i + r - 1]) R--;
				S[++R] = i + r - 1;
			}
			
			while(L <= R && S[L] < i + l - 1) L++;
			
			if(maxn > 0){
				for(int j = L; j <= R; j++){
					int k = lg[S[j] - i + 1];
					st[i][k] = max(st[i][k], a[S[j]] - a[i - 1]);
					st[S[j] - (1 << k) + 1][k] = max(st[S[j] - (1 << k) + 1][k], a[S[j]] - a[i - 1]);
					maxnk = max(maxnk, k);
				}
			} else {
				while(ql <= qr && dq[ql].first + l - 1 < i) ql++;
				if(L <= R){
					while(ql <= qr && dq[qr].second <= a[S[R]] - a[i - 1]) qr--;
					
					dq[++qr] = make_pair(i, a[S[R]] - a[i - 1]); 
				}
				
				assert(ql <= qr);
				res[i] = dq[ql].second;
			}
		}
		
		if(maxn > 0){
			for(int j = maxnk; j >= 1; j--){
				for(int i = 1; i + (1 << j) - 1 <= n; i++){
					st[i][j - 1] = max(st[i][j - 1], st[i][j]);
					st[i + (1 << (j - 1))][j - 1] = max(st[i + (1 << (j - 1))][j - 1], st[i][j]);
					st[i][j] = -1e18;
				}
			}
			for(int i = 1; i <= n; i++){
				res[i] = st[i][0];
				st[i][0] = -1e18;
			}
		}
		
		unsigned long long qwq = 0;
		for(int i = 1; i <= n; i++){
			unsigned long long qaq = res[i] * i;
			qwq ^= qaq;
		}
		
		if(maxnr <= 32){
			ans[l][r] = qwq;
		}
		cout << qwq << "\n";
	}
	return 0;
}
