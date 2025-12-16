#include <bits/stdc++.h>
using namespace std;
const long long MOD = 998244353;
int c, t, n, m;
int a[5005];
long long work(int x){
	long long sum = 1;
	for (int i=1; i<=x; i++){
		sum *= 2;
		sum = sum%MOD;
	}
	return sum;
}

int main(){
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	cin >> c >> t;
	while (t--){
		cin >> n >> m;
		for (int i=1; i<=n; i++){
			cin >> a[i];
		}
		cout << work(n) << "\n";
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
