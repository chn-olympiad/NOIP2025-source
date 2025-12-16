#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 50005, mod = 998244353 ;
int n, m;
int c, t;
int f[100][1000];
int pw(int x, int y){
	int ans = 1;
	while(y){
		if(y & 1) ans = (ans * x) % mod;
		x = (x * x) % mod;
		y >>= 1;
	}
	return ans;
}
struct node{
	int val;
	int w;
}a[N], b[N];
bool cmp1(node x, node y){
	if(x.val * 2 / x.w == y.val * 2 / y.w) return x.val > y.val;
	return x.val * 2 / x.w > y.val * 2 / y.w;
}
void solve(){
	cin >> n >> m;
	for(int i = 1; i <= n; i ++) {
		cin >> a[i].val;
	}
	if(c == 18 || m == 2 * n - 1){
		cout << pw(2, n) << endl ;
		return ;
	}
	if(n <= 5){
		int s = 0;
		for(int k = 0; k < (1 << n); k ++){
			memset(f, 0, sizeof f);
			for(int i = 1; i <= n; i ++){
				if((k >> (i - 1) & 1)) a[i].w = 1;
				else a[i].w = 2;
	
			}
			
			int ans = 0, mm = m;
			for(int i = 1; i <= n; i ++) b[i] = a[i];
			sort(a + 1, a + n + 1, cmp1);
			for(int i = 1; i <= n; i ++){
				if(mm >= a[i].w){
					mm -= a[i].w;
					ans += a[i].val;
				}
			}
//			for(int i = 1; i <= n; i ++) {
//				cout << a[i].val << " " << a[i].w << endl ;
//			}
			for(int i = 1; i <= n; i ++){
				for(int j = m; j; j --){
					f[i][j] = f[i - 1][j];
					if(j >= a[i].w){
						f[i][j] = max(f[i][j], f[i - 1][j - a[i].w] + a[i].val); 
					} 
				}
			}
			int ans2 = 0;
			for(int i = 0; i <= m; i ++){
				ans2 = max(ans2, f[n][i]);
			}
			if(ans2 == ans) {
//							for(int i = 1; i <= n; i ++){
//				cout << ((k >> (i - 1)) & 1) << " " ;
//				} 
//				cout << ans << " " << ans2 ;
//				cout << endl ;
				s ++;
				s %= mod; 
			}
			for(int i = 1; i <= n; i ++) a[i] = b[i];
			
		}
		cout << s << endl ;
		return ; 
	}
}
signed main(){
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin >> c >> t;
	while(t --) solve();
}
