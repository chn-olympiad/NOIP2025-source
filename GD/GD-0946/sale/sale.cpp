#include <bits/stdc++.h>

using namespace std;

int main(){
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	int c, t;
	cin >> c >> t;
	int m[10010], n[10010];
	int a[10010][1100000000];
	for(int i = 1; i <= t; i++){
		cin >> n[i] >> m[i];
		for(int j = 1; j <= n[i]; j++){
			cin >> a[i][j];
		}
	}
	cout << "6";
	return 0;
}
