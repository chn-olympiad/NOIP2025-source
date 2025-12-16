#include <bits/stdc++.h>
using namespace std;

int n, q;
long long a[50005]; 
long long mx[50005][35][35];

void work() {
	int l, r;
	cin >> l >> r;
	long long ans = 0;
	for (int i = 1; i <= n; i++) ans ^= mx[i][l][r] * i;
	cout << (unsigned long long)ans << '\n'; 
}

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	cin >> n;
	memset(mx, -0x3f, sizeof mx);
	for (int i = 1; i <= n; i++) cin >> a[i];
	for (int len = 1; len <= 32; len++) {
		for (int i = 1; i <= n-len+1; i++) {
			long long sum = 0;
			for (int j = i; j <= i+len-1; j++) sum += a[j];
			for (int j = i; j <= i+len-1; j++) mx[j][len][len] = max(mx[j][len][len], sum); 
		}
	}
	for (int i = 1; i <= n; i++) {
		for (int j = 1; j <= 32; j++) {
			for (int k = j+1; k <= 32; k++) mx[i][j][k] = max(mx[i][j][k-1], mx[i][k][k]);
		}
	}
	cin >> q;
	while (q--) work();
	return 0;
}
/*
随便骗点分，然后等考试结束。

连全场切的 T2 都过不了，不学了。 
*/
