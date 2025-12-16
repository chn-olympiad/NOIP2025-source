#include <bits/stdc++.h>
#define int long long
#define u unsigned
#define N 50005

using namespace std;

int n, q, s[N], k[N];

int rd() {
	char ch = getchar();
	int S = 0, F = 1;
	while(ch < '0' || ch > '9') {
		if(ch == '-') F = -1;
		ch = getchar();
	}
	while(ch >= '0' && ch <= '9') {
		S = (S << 3) + (S << 1) + (ch ^ 48);
		ch = getchar();
	}
	return S * F;
}

signed main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	n = rd();
	for(int i = 1; i <= n; i++) s[i] = s[i - 1] + rd();
	q = rd();
	while(q --) {
		for(int i = 1; i <= n; i++) k[i] = -1e18;
		int l, r, L = rd(), R = rd();
		u int ans = 0;
		l = 1; r = l + L - 1;
		while(l <= r && r <= n) {
			for(int i = l; i <= r; i++) k[i] = max(k[i], s[r] - s[l - 1]);
			r ++;
			while(r - l + 1 > R) l ++;
		}
		for(int i = 1; i <= n; i++) ans ^= i * k[i];
		cout << ans << "\n";
	}
	return 0;
}
