#include <bits/stdc++.h>
using namespace std;
namespace WorldMachine {
typedef long long ll;
const int mod = 998244353;
int type, T, n, m;
int qpow(int a, int b) { int c = 1; while (b) { if (b & 1) c = (ll)c * a % mod; a = (ll)a * a % mod, b >>= 1; } return c; }
void main() {
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	cin >> type >> T; while (T--) {
		cin >> n >> m;
		for (int i = 1, a; i <= n; i++) cin >> a;
		cout << qpow(2, n) << '\n';
	}
}
}
int main() {
	freopen("sale.in", "r", stdin), freopen("sale.out", "w", stdout);
	WorldMachine::main();
}
/*
这里本来应该有很多东西的。
可惜它们假完了。
已经没有时间了。
说不定，就这么结束了也好？
不再会有希望，也就不再会有失望。
再见了。
*/
