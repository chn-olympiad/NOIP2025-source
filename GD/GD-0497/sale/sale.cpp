#include <iostream>
#include <algorithm>
using namespace std;
const int N = 5e3+5, mod = 998244353;
int c, T, n, m, a[N], b[N];
int qpow(int a, int b){
	int s = 1;
	for (; b; b >>= 1){
		if (b & 1) s = 1ll*s*a%mod;
		a = 1ll*a*a%mod;
	}
	return s;
}
void bf(){
	
}
void m2(){
	
}
void subA(){
	cout << qpow(2, n) << '\n';
}
void subB(){
	
}
void solve(){ // 12*5=60pts in total 
	cin >> n >> m;
	for (int i = 1; i <= n; ++i) cin >> a[i];
	if (c <= 5) bf();
	if ((c >= 7 && c <= 9) || c == 14  || c == 15) m2();
	if (c == 18) subA();
	if ((c >= 10 && c <= 12) || c == 19 || c == 20) subB();
}
int main(){
	// freeopen()
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	ios::sync_with_stdio(0); cin.tie(0);
	for (cin >> c >> T; T; --T) solve();
	
	return 0;
} 
