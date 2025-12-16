#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define ull unsigned long long
const int N = 5e4 + 10;
const ll INF = 0x7ffffffffff;
int n, a[N], m; ll sum[N];
signed main(){
	freopen("query.in", "r", stdin); freopen("query.out", "w", stdout);
	ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
	cin >> n; for(int i = 1; i <= n; i++)cin >> a[i], sum[i] = sum[i - 1] + a[i];
	cin >> m;
	for(int i = 1, L, R; i <= m && cin >> L >> R; i++){
		ull ans = 0;
		for(int j = 1; j <= n; j++){
			ll tmp = -INF;
			for(int k = L; k <= R; k++){
				for(int l = max(1, j - k + 1); l <= min(j, n - k + 1); l++){
					int r = l + k - 1;
					tmp = max(tmp, sum[r] - sum[l - 1]);
				}
			}
			ans ^= (ull)j * tmp;
		}
		cout << ans << '\n';
	}
	return 0;
}
