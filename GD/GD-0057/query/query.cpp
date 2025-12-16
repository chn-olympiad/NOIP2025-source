#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef long long ll;
typedef unsigned long long ull;
const int N = 5e4 + 5;
const ll inf = 1e18;
ll a[N], n, sum[N], f[N], ans[N];
ll get(int l, int r){ return sum[r] - sum[l - 1]; }
int q[N], l, r;
signed main(){
	cin.tie(nullptr)->sync_with_stdio(0);
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	cin >> n;
	for(int i = 1; i <= n; ++i){
		cin >> a[i];
		sum[i] = sum[i - 1] + a[i];
	}
	int t; cin >> t;
	while(t--){
		int L, R; cin >> L >> R;
		for(int i = 1; i <= n; ++i) ans[i] = -inf;
		for(int len = L; len <= R; ++len){
			for(int i = 1; i <= n; ++i) f[i] = -inf;
			for(int i = 1; i + len - 1 <= n; ++i){
				ans[i] = f[i] = get(i, i + len - 1);
			}
			l = 0, r = 1;
			for(int i = 1; i <= n; ++i){
				if(i <= n - len + 1){
					while(l <= r && f[q[r]] < f[i]) --r;
					q[++r] = i;
				}
				if(l <= r && q[l] <= i - len) ++l;
				if(l <= r){
					ans[i] = max(ans[i], f[q[l]]);
				}
				
			}
		}		
		ull p = 0;
		for(ull i = 1; i <= n; ++i){
			p ^= i * (ull)ans[i];
		}
		cout << p << '\n';
	}
	return 0;
}



