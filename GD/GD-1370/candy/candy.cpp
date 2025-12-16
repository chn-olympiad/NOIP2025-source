#include<bits/stdc++.h>
using namespace std;

template<typename T> void qr(T &x) {
	x = 0; int f = 1; char c = getchar();
	for (; !isdigit(c); c = getchar()) if (c == '-') {
		f = -1;
	}
	for (; isdigit(c); c = getchar()) {
		x = x * 10 + (c - '0');
	}
	x *= f;
}

template<typename T> void qw(T x) {
	if (x < 0) {
		putchar('-');
	}
	if (x >= 10) {
		qw(x / 10);
	}
	putchar(x % 10 + '0');
}

typedef long long LL;
const int N = 1e4 + 10;
const int NN = 1e5 + 10;
LL dp[NN];
LL w[2 * NN], val[2 * NN];
LL X, Y;

int main () {
	
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	
	ios::sync_with_stdio(false);
	cin.tie(0);
	
	int n; LL m;
	cin >> n >> m;
	if (m <= 1e4) {
		int len = 0;
		for (int i = 1; i <= n; i ++) {
			cin >> X >> Y;
			len ++;
			w[len] = X; val[len] = 1ll;
			len ++;
			w[len] = X + Y; val[len] = 2 * 1ll;
		}
		
		memset(dp, 0, sizeof(dp));
		dp[0] = 0;
		for (int i = 1; i <= len; i ++) {
			if (i & 1) {
				for (int j = m; j >= w[i]; j --) {
					dp[j] = max(dp[j], dp[j - w[i]] + val[i]);
				}
			}
			else {
				for (int j = w[i]; j <= m; j ++) {
					dp[j] = max(dp[j], dp[j - w[i]] + val[i]);
				}
			}
		}
		cout << dp[m] << "\n";
	}
	else {
		int flag = 1;
		LL mn = -1;
		for (int i = 1; i <= n; i ++) {
			cin >> X >> Y;
			if (X != Y) {
				flag = 0;
			}
			mn = min(mn, X);
		}
		
		if (flag == 1) {   // A
			cout << (m / mn) << "\n";
		}
		else {    // B(Î´Íê³É)
			cout << (rand() * rand() % n + 1) << "\n";
		}
	}
	
	
	return 0;
}
