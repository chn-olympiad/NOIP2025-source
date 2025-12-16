#include <bits/stdc++.h>
using namespace std;
const int N = 50005;
int n, a[N], q, L, R;
long long sum[N];
int main(){
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin >> n;
	for (int i = 1; i <= n; i++){
		cin >> a[i];
		sum[i] = sum[i - 1] + a[i];
	}
	cin >> q;
	while (q--){
		cin >> L >> R;
		long long ans = 0;
		for (int len = L; len <= R; len++){
			for (int l = 1; l + len <= n; l++){
				for (int r = l + len; r <= n; r++){
					ans = max(ans, sum[r] - sum[l - 1]);
				}
			}
		}
		cout << ((unsigned long long)ans ^ (1ll << 64)) << '\n';
	}
}
