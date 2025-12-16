#include<bits/stdc++.h>
#define int long long

using namespace std;

inline int read(){
	int s = 0, w = 1;
	char c = getchar();
	for (; c < '0' || c > '9'; w *= (c == '-' ? -1 : 1), c = getchar());
	for (; c >= '0' && c <= '9'; s = s * 10 + (c - '0'), c = getchar());
	return s * w;
}

const int INF = 0x3f3f3f3f3f3f3f3f, N = 1e5 + 5;

int n, m, x[N], y[N], minn = INF, ans, cnt;

signed main(){
//	freopen("../../noip/down/candy/candy7.in", "r", stdin);
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	n = read(), m = read();
	for (int i = 1; i <= n; i++) x[i] = read(), y[i] = read(), minn = min(minn, x[i] + y[i]);
	ans = cnt = (m / minn) * 2, m %= minn;
	sort(x + 1, x + n + 1);
	for (int i = 1; i <= n; i++){
		if (x[i] <= m) m -= x[i], ans++;
		else if (cnt >= 2 && i < n && x[i] + x[i + 1] <= m + minn) cnt -= 2, m = m + minn - x[i] - x[i + 1], i++;
	}
	cout << ans << endl;
	return 0;
}
/*
8:40 solved
*/

