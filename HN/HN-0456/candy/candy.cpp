#include<bits/stdc++.h>
#define int long long
using namespace std;
int n, m, sum, cnt, ans, x[100005], y[100005], dp[100005], w[200005], v[200005];
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    cin >> n >> m;
    for(int i = 1; i <= n; i++){
		cin >> x[i] >> y[i];
		w[i] = x[i], v[i] = 1, w[i + n] = x[i] + y[i], v[i + n] = 2;
	}
    if(n <= 1000 && m <= 10000){
		for(int i = n + 1; i <= 2 * n; i++){
            for(int j = w[i]; j <= m; j++){
                dp[j] = max(dp[j], dp[j - w[i]] + 2);
                ans = max(ans, dp[j]);
            }
		}
		for(int i = 1; i <= n; i++){
            for(int j = m; j >= w[i]; j--){
                dp[j] = max(dp[j], dp[j - w[i]] + 1);
                ans = max(ans, dp[j]);
            }
		}
		cout << ans;
		return 0;
	}
	sort(w + 1, w + n + 1);
	sort(w + n + 1, w + 2 * n + 1);
	ans = max(ans, m / w[n + 1] * 2);
	for(int i = 1; i <= n; i++){
        sum += w[i], cnt++;
        if(sum > m){
            break;
        }
        ans = max(ans, cnt + (m - sum) / w[n + 1] * 2);
	}
	cout << ans;
    return 0;
}
//!noip@Nov29,2025:dream
