#include<bits/stdc++.h>
using namespace std;
int main(){
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	int c, t;
	cin >> c >> t;
	while(t--){
		int a[5050] = {0};
		int n, m;
		long long sum = 1;
		cin >> n >> m;
		for(int i = 1; i <= n; i++){
			cin >> a[i];
			sum *= 2;
			sum %= 998244353;
		}
		cout << sum <<endl;
	}
	return 0;
}
