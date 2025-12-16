#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N = 5e4+5;
int n, a[N], q;
//unsigned long long 
int s[N], ans[N];
signed main(){
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	cin >> n;
	for(int i = 1; i <= n; i++) cin >> a[i], s[i] = s[i-1]+a[i];
	cin >> q;
	while(q--){
		int l, r; cin >> l >> r;
		for(int i = 1; i <= n; i++) ans[i] = -1e9;
		for(int i = 1; i <= n; i++){
			for(int j = l; j <= r && i+j-1 <= n; j++){
				for(int k = i; k <= i+j-1; k++){
					ans[k] = max(ans[k], s[i+j-1]-s[i-1]);
//					cout << ans[k] << '\n';
				}
			}
		} unsigned long long rs = 0;
		for(int i = 1; i <= n; i++){
			rs ^= (unsigned long long)i*ans[i];
		} cout << rs << '\n';
	}
	return 0;
}
