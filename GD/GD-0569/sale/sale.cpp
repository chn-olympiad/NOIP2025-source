#include<bits/stdc++.h>
#define endl '\n'
using namespace std;
typedef long long LL;
const int N = 5e3 + 5;
const LL P = 998244353;
int c, T, n, m, a[N];
LL qpow(LL x, int y){
	LL res = 1;
	for(; y; y >>= 1, x = x * x % P)
		if(y & 1) res = res * x % P;
	return res;
}
void solve(){
	cin >> n >> m;
	for(int i = 1; i <= n; ++i) cin >> a[i];
	cout << qpow(2, n) << endl;
}
signed main(){
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0), cout.tie(0);
	cin >> c >> T;
	while(T--) solve();
	return 0;
}

