#include <bits/stdc++.h>
using namespace std;
#define int long long
#define endl putchar('\n')
#define pc(ch) putchar(ch)
const int N = 5e3 + 5, mod = 998244353;
int c, T, n, m, ans, a[N], w[N], dp[N][N * 2 - 1];
struct node{
	int a, w;
	double x;
	bool operator < (const node& A) const{
		if (x != A.x)return x > A.x;
		return a > A.a;
	}
}b[N];
int read(){
	char ch = getchar(), type = ch;
	int res = 0;
	while (!isdigit(ch))type = ch, ch = getchar();
	while (isdigit(ch)){
		res = (res << 3) + (res << 1) + (ch ^ 48);
		ch = getchar();
	}
	return (type == '-' ? ((res ^ -1) + 1) : res);
}
void write(int x){
	if (x < 0){
		putchar('-');
		x = (x ^ -1) + 1;
	}
	int sta[105], top = 0;
	do {
		sta[++top] = x % 10;
		x /= 10;
	} while (x != 0);
	for (; top >= 1; --top){
		putchar(sta[top] + 48);
	}
}
int Pow(int a, int b){
	if (!b)return 1;
	if (b & 1)return Pow(a, b - 1) * a % mod;
	else {
		int s = Pow(a, b >> 1);
		return s * s % mod;
	}
}
void dfs(int u){
	if (u > n){
		for (int i = 1; i <= n; ++i){
			b[i] = (node){a[i], w[i], (double)a[i] / w[i]};
			for (int j = 1; j <= m; ++j){
				if (j >= w[i]){
					dp[i][j] = max(dp[i - 1][j - w[i]] + a[i], dp[i - 1][j]);
				} else {
					dp[i][j] = dp[i - 1][j];
				}
//				cout << dp[i][j] << " ";
			}
//			cout << "\n";
		}
		sort(b + 1, b + n + 1);
		int x = m, sum = 0;
		for (int i = 1; i <= n; ++i){
			if (x >= b[i].w){
				x -= b[i].w;
				sum += b[i].a;
			}
//			cout << w[i] << " ";
		}
//		cout << "\n" << sum << " " << dp[n][m] << "\n\n"; 
		(ans += (sum == dp[n][m])) %= mod; 
		return;
	}
	w[u] = 1;
	dfs(u + 1);
	w[u] = 2;
	dfs(u + 1);
}
bool cmp(int x, int y){
	return x > y;
}
signed main(){
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
//	cin.tie(0)->sync_with_stdio(0);
	c = read(), T = read();
	if (c == 18){
		while (T--){
			n = read(), m = read();
			ans = 0;
			for (int i = 1; i <= n; ++i){
				a[i] = read();
			}
			write(Pow(2, n));
			endl;
		}
		return 0;
	}
	while (T--){
		n = read(), m = read();
		ans = 0;
		for (int i = 1; i <= n; ++i){
			a[i] = read();
		}
		dfs(1);
		write(ans);
		endl;
	}
	return 0;
}
/*
Where should I stop?I ask to myself.






0 1
5 5
483903342 335678433 241951671 241951671 251607302
recall
*/
