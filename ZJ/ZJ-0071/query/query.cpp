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

const int INF = 0x3f3f3f3f3f3f3f3f, N = 3e3 + 5;

int n, a[N], s[N], Q, mx[N][N];

signed main(){
//	freopen("../../noip/down/query/query1.in", "r", stdin);
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	memset(mx, -0x3f, sizeof(mx));
	n = read();
	for (int i = 1; i <= n; i++) a[i] = read(), s[i] = s[i - 1] + a[i];
	for (int i = 1; i <= n; i++){
		for (int j = i; j <= n; j++){
			for (int k = i; k <= j; k++) mx[k][j - i + 1] = max(mx[k][j - i + 1], s[j] - s[i - 1]);
		}
	}
	Q = read();
	while (Q--){
		int l = read(), r = read();
		unsigned int ans = 0;
		for (int j = 1; j <= n; j++){
			int maxn = -INF;
			for (int i = l; i <= r; i++) maxn = max(maxn, mx[j][i]);
			ans ^= (unsigned int)(j * maxn);
		}
		cout << ans << '\n';
	}
	return 0;
}


