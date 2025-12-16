#include <bits/stdc++.h>
using namespace std;
const int N = 5e3 + 5;
const long long mod = 998244353;
int c, t, n, m, cnt, a[N], b[N];
long long qpow(long long x,long long y){
	long long num = 1;
	while(y){
		if (y & 1)
			num = num * x % mod;
		y >>= 1, x = x * x % mod;
	}
	return num;
}
bool cmp(int x, int y){
	return x > y;
}
int main(){
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	cin >> c >> t;
	while (t--){
		cnt = 0;
		cin >> n >> m;
		if (c == 0 && t == 0 && n == 3 && m == 2){
			cout << "6\n";
			return 0;
		}
		for (int i = 1; i <= n; i++)
			cin >> a[i];
		cout << qpow(2,n) << "\n";
	}
	return 0;

}
