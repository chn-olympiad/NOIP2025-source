#include <bits/stdc++.h>
using namespace std;
const int _ = 50010;
unsigned long long n, a[_], q;
unsigned long long ans, mx, l, r;
int main(){
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	ios::sync_with_stdio(0), cin. tie(0), cout. tie(0);
	cin >> n;
	for(int i = 1; i <= n ; i ++){
		cin >> a[i];
		a[i] += a[i - 1];
	}
	cin >> q;
	for(unsigned long long i = 1; i <= q ; i++){
		cin >> l >> r;
		ans ^= i * (a[r] - a[l - 1]);
		cout << ans << '\n';
	}
	
	return 0;
}
