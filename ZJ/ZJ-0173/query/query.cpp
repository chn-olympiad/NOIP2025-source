#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 5e4 + 10, M = pow(2, 64);
int n, m;
int a[N], pre[N], ans[N];
int fpow(int a, int x, int p){
	int sum = 1;
	while(x){
		if(x % 2 == 0){
			x /= 2;
			a = a * a;
			a %= p;
		}else{
			sum *= a;
			sum %= p;
			x--;
		}
	}
	return sum;
}
signed main() {
	ios::sync_with_stdio(false);
	cin.tie(0), cout.tie(0);
//	cout << fpow(2, 4, 10000000);
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	cin >> n;
	for(int i = 1; i <= n; i++) {
		cin >> a[i];
		pre[i] = pre[i - 1] + a[i];
	}
	cin >> m;
	while(m--) {
		int l, r;
		cin >> l >> r;
		for(int i = 1; i <= n; i++){
			ans[i] = -M + 1;
		}
		for(int len = l; len <= r; len++) {
			for(int j = 1; j + len - 1 <= n; j++) {
				int sum = pre[j + len - 1] - pre[j - 1];
				for(int i = j ; i <= j + len - 1; i++){
					ans[i] = max(ans[i], sum);
				}
			}
		}
		int pr = 0;
//		cout << M << endl;
		for(int i = 1; i <= n; i++){
			pr ^= ((i * ans[i]) % M);
		}
		cout << pr << endl;
	}
	return 0;
}

