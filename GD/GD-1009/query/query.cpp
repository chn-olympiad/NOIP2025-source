#include <bits/stdc++.h>
#define ll long long
#define ull unsigned long long
#define pii pair<int, int>
#define fir first
#define sec second
using namespace std;

const int N = 3e3 + 5;
const int inf = 0x3f3f3f3f;
const int mod = 998244353;

int n, q;
int a[N], s[N], val[N][16], mx[N][N][16];

signed main(){
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin >> n;
	for (int i = 1; i <= n; i++) cin >> a[i], s[i] = s[i - 1] + a[i];
	memset(mx, ~0x3f, sizeof(mx));
	for (int len = 1; len <= n; len++){
		for (int l = 1; l <= n; l++){
			for (int i = 1; i <= 15; i++) val[l][i] = -inf;
		}
		for (int l = 1; l + len - 1 <= n; l++){
			int r = l + len - 1;
			val[l][0] = s[r] - s[l - 1];
		}
		for (int i = 1; i <= 15; i++){
			for (int l = 1; l + (1 << i) - 1 + len - 1 <= n; l++) val[l][i] = max(val[l][i - 1], val[l + (1 << (i - 1))][i - 1]);
		}
		for (int i = 1; i <= n; i++){
			int l = max(i - len + 1, 1), r = min(i, n - len + 1), tmp = log2(r - l + 1);
			mx[i][len][0] = max(val[l][tmp], val[r - (1 << tmp) + 1][tmp]);
		}
	}
	for (int i = 1; i <= n; i++){
		for (int j = 1; j <= 15; j++){
			for (int len = 1; len + (1 << j - 1) <= n; len++) mx[i][len][j] = max(mx[i][len][j - 1], mx[i][len + (1 << j - 1)][j - 1]);
		}
	}
	cin >> q;
	while (q--){
		int l, r; cin >> l >> r;
		ull res = 0;
		for (int i = 1; i <= n; i++){
			int tmp = log2(r - l + 1);
			ull k = max(mx[i][l][tmp], mx[i][r - (1 << tmp) + 1][tmp]);
			res ^= (ull)i * k;
		}
		cout << res << endl;
	}
	return 0;
}
/*
4
2 4 -5 1
3
1 2
3 4
1 4
*/
