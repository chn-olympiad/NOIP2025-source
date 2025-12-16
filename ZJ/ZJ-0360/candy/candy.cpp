#include <bits/stdc++.h>
#define int long long
#define pb push_back
#define all(A) A.begin(), A.end()
#define rep(A, B, C) for (int A = B; A <= C; ++A)
#define rep2(A, B, C, D) for (int A = B; A <= C; A += D)
#define fi first
#define se second
using namespace std;
typedef pair<int, int> PII;
inline int read() {
	int x = 0, f = 1;
	char ch = getchar();
	while (!isdigit(ch)) {
		if (ch == '-') f = -1;
		ch = getchar(); 
	}
	while (isdigit(ch)) {
		x = x * 10 + (ch - '0');
		ch = getchar();
	}
	return x * f;
}
const int N = 1e6 + 5, inf = 2e9 + 7;
int n, m, idx = 1, ans, pos, flag;
PII a[N];
int minn = inf, mina = inf;
void update(int &x, int y) { x = min(x, y); }
signed main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	n = read(), m = read();
	rep(i, 1, n) a[i].fi = read(), a[i].se = read(), update(minn, a[i].fi + a[i].se);
	rep(i, 1, n) if (a[i].fi + a[i].se == minn) update(mina, a[i].fi);
	rep(i, 1, n) 
		if (a[i].fi == mina && a[i].fi + a[i].se == minn) { 
			pos = i; break;
		}
	sort(a + 1, a + 1 + n);
	int res = m % minn;
	ans = m / minn * 2;
	if (res >= mina) flag = mina;
	else flag = minn - mina;
	if (res >= flag) res -= flag, ans ++;
	while (a[idx].fi <= flag) {
		if (idx == pos) continue;
		int tmp = ans;
		res += flag, tmp --;
		while (a[idx].fi <= res) {
			if (idx == pos) continue;
			tmp ++, res -= a[idx].fi, idx ++;
		}
		ans = max(ans, tmp), flag = minn - flag;
	}
	printf("%lld\n", ans);
}