#include <iostream>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
const int N = 5e4+5;
int n, q, a[N];
ll pre[N];
void subA(int l, int r){
	ull ans = 0;
	for (int i = 1; i <= n; ++i) ans ^= a[i];
	cout << ans << '\n';
}
void subB(int l, int r){
	ull ans = 0;
	for (int i = 1; i <= n; ++i) ans ^= a[i];
	cout << ans << '\n';
}
void subC(int l, int r){
	ull ans = 0;
	for (int i = 1; i <= n; ++i) ans ^= a[i];
	cout << ans << '\n';
}
int main(){
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	ios::sync_with_stdio(0); cin.tie(0);
	cin >> n;
	for (int i = 1; i <= n; ++i) cin >> a[i], pre[i] = pre[i-1]+a[i];
	cin >> q;
//	if (q == 1) 
	for (int L, R; q; --q){
		cin >> L >> R;
		if (L == R) subA(L, R);
		if (R <= 32) subB(L, R);
		if (L <= 16 && R >= n-1000) subC(L, R);
	}
	
	return 0;
} 
