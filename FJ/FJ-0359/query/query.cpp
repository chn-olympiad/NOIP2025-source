#include <bits/stdc++.h>
using namespace std;;
const int N = 5e4 + 5;
int n, q;
int a[N];
int main(){
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	unsigned long long INF = 1;
	for (int i = 1; i <= 64; i++) INF *= 2;
	INF -= 1;
	cin >> n;
	for (int i = 1; i <= n; i++) cin >> a[i];
	cin >> q;
	while (q--){
		int l, r;
		cin >> l >> r;
		int len = r - l;
		int cnt = 1;
		for (int i = 1; i <= len; i++) cnt *= 2;
		int sum = 0;
		for (int i = l; i <= r; i++){
			sum += a[i];
		}
		if (sum < 0) cout << INF - sum * cnt + 1;
		else cout << INF - sum * cnt;
	}
	return 0;
}

