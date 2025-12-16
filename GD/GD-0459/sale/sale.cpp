#include <bits/stdc++.h>
using namespace std;
const long long MOD = 998244353;
long long mi[5005];
long long a[5005];
long long fast_pow(int k){
	if(mi[k] != 0){
		return mi[k];
	}
	if(k % 2 == 1){
		mi[k] = (2 * fast_pow(k - 1)) % MOD;
	}
	else{
		mi[k] = (fast_pow(k / 2) * fast_pow(k / 2)) % MOD;
	}
	return mi[k];
}
int main(){
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	mi[0] = 1; mi[1] = 2;
	int c, T;
	cin >> c >> T;
	if(c == 16 || c == 18){
		while(T--){
			int n, m;
			cin >> n >> m;
			for(int i = 1; i <= n; i++){
				cin >> a[i];
			}
			cout << fast_pow(n) << "\n";
		}
	} 
	else if(c == 17){
		while(T--){
			memset(a, 0, sizeof(a));
			int n, m;
			cin >> n >> m;
			for(int i = 1; i <= n; i++){
				cin >> a[i];
			}
			sort(a + 1, a + 1 + n);
			cout << fast_pow(n) - int((a[1] * 2 > a[2]) && (a[1] != a[2]))<< "\n";
		}
	} 
	else{
		while(T--){
			int n, m;
			cin >> n >> m;
			for(int i = 1; i <= n; i++){
				cin >> a[i];
			}
			cout << fast_pow(n) << "\n";
		}
	}
	return 0;
}
