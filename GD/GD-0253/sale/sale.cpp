#include<bits/stdc++.h>
using namespace std;

#define int long long
const int N = 1e4 + 5, mod = 998244353;
int c, T, n, m, a[N], ans;
int jc[N], jcinv[N], pw[N];
struct node{int x, w, id;} b[N];

inline void ADD(int &a, int b) {a = (a + b) % mod;}
inline bool cmp(node A, node B){
	if(A.x * B.w == B.x * A.w){
		if(A.x == B.x) return A.id < B.id;
		return A.x > B.x;
	}
	return A.x * B.w > B.x * A.w;  
}
inline bool ccmp(int x, int y) {return x > y;}
inline int qstp(int a, int k) {int res = 1; for(; k; a = a * a % mod, k >>= 1) if(k & 1) res = res * a % mod; return res;}
inline int C(int n, int m){
	if(n < 0 || m < 0 || n < m) return 0;
	return jc[n] * jcinv[m] % mod * jcinv[n - m] % mod;
}
signed main(){
//	system("fc sale11.ans sale.out /w"); return 0;
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	jc[0] = jcinv[0] = pw[0] = 1;
	for(int i = 1; i < N; ++i) pw[i] = pw[i - 1] * 2ll % mod, jc[i] = jc[i - 1] * i % mod, jcinv[i] = qstp(jc[i], mod - 2);
	cin >> c >> T;
	while(T--){
		scanf("%lld%lld", &n, &m);
		for(int i = 1; i <= n; ++i) scanf("%lld", &a[i]);
		ans = 0;
		sort(a + 1, a + 1 + n, ccmp);
		for(int i = 1, p = 0; i <= n; ++i){
			if(i > m - 1) break;
			p = max(p, i);
			while(p <= n && 2 * a[p] > a[i]) ++p;
			int res = 0;
			for(int j = i + 1, k = n; j < p; ++j){
				if(a[j] == a[i]) continue;
				if(j - 2 < m - 1 - i) continue;
				res = C(j - 2, m - 1 - i);
				while(k >= p && a[j] + a[k] < a[i]) --k;
				ADD(ans, res * pw[n - k] % mod);
			} 
		}
		printf("%lld\n", (pw[n] - ans + mod) % mod);
	}
	return 0;
}
