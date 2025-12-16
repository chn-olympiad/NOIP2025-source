#include<bits/stdc++.h>
#define int long long
#define mod 998244353

using namespace std;

const int N = 1e5 + 10;

struct candy{
	int ai, wi;
}a[N];

int t, m , n, c;

signed main(){
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	cin >> c >> t;
	cin >> n >> m;
	while(t--){
		cin >> n >> m;
		for(int i = 1; i <= n; i++) cin >> a[i].ai;
		int ans = 1;
		for(int i = 1; i <= n; i++){
			ans *= 2;
			ans %= mod;
		}
		cout << ans << endl;
	}
} 
