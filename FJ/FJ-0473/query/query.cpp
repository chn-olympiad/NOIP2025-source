#include <bits/stdc++.h>
using namespace std;
#define FILE(x) freopen(x".in", "r", stdin);freopen(x".out", "w", stdout);
int n, q, l, r;
long long a[50001], sum[50001];
long long res, ans;
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	FILE("query")
	cin >> n;
	for (int i = 1; i <= n; i++){
		cin >> a[i];
		sum[i] = sum[i - 1] + a[i];
	}
	cin >> q;
	while (q--){
		cin >> l >> r;
		ans = 0;
		for (int i = 1; i <= n; i++){
			res = -1e18;
			for (int j = 1; j <= i; j++){
				for (int k = i; k <= n; k++){
					if (k - j + 1 < l || k - j + 1 > r){
						continue;
					}
					res = max(res, sum[k] - sum[j - 1]);
				}
			}
			res *= i;
			ans ^= res;
		}
		cout << ans << "\n";
	}
	return 0;
}

