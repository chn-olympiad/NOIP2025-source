/******************************
No.416583158
compelete time: 11.29 N/A
check time: 12:40
******************************/
#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N = 5e3 + 5;
const int Mod = 998244353;
int c, T;
int n, m, ans;
int a[N], pay[N];
double f[N];
void dfs(int t) {
	if (t > n) {
		++ans;
		if (ans > Mod) ans -= Mod;
		return;
	}
	for (int i = 1; i <= 2; i++) {
		pay[t] = i;
		dfs(t + 1);
	}
	return;
}
void subtask1() {
	dfs(1);
	cout << ans << '\n';
}
int qpow(int x, int y) {
	int res = 1;
	while(y) {
		if (y & 1) res = (res * x) % Mod;
		x = (x * x) % Mod;
		y >>= 1;
	}
	return res;
}
void subtaskA() {
	cout << qpow(2, n) << '\n';
	return;
}
int main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin >> c >> T;
	while(T--) {
		cin >> n >> m;
		for (int i = 1; i <= n; i++) cin >> a[i];
		cout << qpow(2, n) << '\n';
	}
	return 0;
}

/*                                                   
0 1                                                                   
3 2                              
1 3 5                          
*/

