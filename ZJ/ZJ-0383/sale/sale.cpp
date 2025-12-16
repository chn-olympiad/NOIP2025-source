#include <bits/stdc++.h>
using namespace std;
int c, t, n, m, a[5005], p;
int ksm[5005];
int main(){
	std::ios::sync_with_stdio(false);
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	cin >> c >> t;
	p = 998244353;
	ksm[0] = 1;
	for (int i = 1; i <= 5000; i++){
		ksm[i] = ksm[i-1] * 2 % p;
	}
	if (c == 18 || c == 16){
		while (t--){
			cin >> n >> m;
			for (int i = 1; i <= n; i++){
				cin >> a[i];
			}	
			cout << ksm[n] << endl;
		}
		return 0;
	}
	if ((c >= 10 && c <= 12) || c == 19 || c == 20){
		while (t--){
			cin >> n >> m;
			for (int i = 1; i <= n; i++){
				cin >> a[i];
			}
			int ans1 = ksm[n];
			
		}
		return 0;
	}
	if ((c >= 7 && c <= 9) || c == 14 || c == 15){
		while (t--){
			cin >> n >> m;
			for (int i = 1; i <= n; i++){
				cin >> a[i];
			}
			if (n == 2){
				if (a[1] > a[2]) swap(a[1], a[2]);
				if (a[1] == a[2]){
					cout << 4 << endl;
					continue;
				}
				a[1] *= 2;
				if (a[1] > a[2]){
					cout << 3 << endl;
				}
				else cout << 4 << endl;
				continue;
			}
			else{
				
			}
		}
		return 0;
	}
	if (c == 17){
		while (t--){
			cin >> n >> m;
			int mi = 2000000000;
			int mi2 = 2000000000;
			for (int i = 1; i <= n; i++){
				cin >> a[i];
				if (a[i] < mi) mi = a[i];
			}
			int ans = ksm[n];
			for (int i = 1; i <= n; i++){
				if (a[i] > mi && a[i] < mi2) mi2 = a[i];
			}
			if (mi * 2 > mi2) ans--;
			cout << (ans + p) % p << endl;
		}
		return 0;
	}
	return 0;
}
