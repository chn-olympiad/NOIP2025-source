#include <bits/stdc++.h>

using namespace std;

typedef long long ll;
#define mp make_pair
#define fi first
#define se second
#define pii pair < int, int >

const int MAXN = 5e3 + 7, Mod = 998244353, Inf = 2e9 + 7;

int n, m, A[MAXN], Pre[MAXN];

void Solve() {
	cin >> n >> m;
	for (int i = 1; i <= n; i ++) cin >> A[i];
	Pre[0] = 1;
	for (int i = 1; i <= n; i ++) Pre[i] = 1ll * Pre[i - 1] * 2 % Mod;
	sort(A + 1, A + 1 + n);
	if (m == 1) {
		cout << n + 1 << '\n';
		return ;
	} 
	int ans = 0;
	A[n + 1] = Inf; 
	for (int i = 1; i <= n; i ++)
		for (int j = i + 1; j <= n; j ++) { //枚举 a[i], a[j] 是最小的 1 
			int w = lower_bound(A + 1, A + 1 + n, A[i] + A[j] + 1) - A;
			ans = (ans + Pre[w - j - 1]) % Mod;
			// 1 ~ i-1 选 w[i] = 2, i+1 ~ j-1 选 w[i] = 2, i, j 选 w[i] = 1, j ~ w-1 任意, x ~ n 必须选 2 
		} 
	//只选一个 1
	int sum = 0, cnt = 0;
	int kk = m / 2; cnt += kk;
	for (int i = n; i >= n - kk + 1; i --) sum = max(sum, A[i] / 2);
	for (int i = 1; i <= n; i ++) if (A[i] < sum) cnt ++;
	ans = (ans + cnt) % Mod;
	ans = (ans + 1) % Mod; //不选 1
	cout << ans << '\n';
}

int main () {
	ios :: sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	int c, T; cin >> c >> T;
	while (T --) Solve();
	return 0;
}
/*
5 5
24 24 25 33 48
1 1 +8
121 +4
1221 +2
12221 +1
211 +4
+2
+1
+2
+1
+1
*/
