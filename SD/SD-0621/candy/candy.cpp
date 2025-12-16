#include <bits/stdc++.h>
using namespace std;
#define int long long
int n, m, sum[100005];
pair<int, int> a[100005];
signed main(){
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	cin >> n >> m;
	for(int i = 1; i <= n; i++) cin >> a[i].first >> a[i].second;
	sort(a + 1, a + n + 1);
	
	int minn = 1e18;
	for(int i = 1; i <= n; i++) minn = min(minn, a[i].first + a[i].second);
	
	int ans = 0;
	for(int i = 0; i <= n; i++){
		if(i) sum[i] = sum[i - 1] + a[i].first;
		if(sum[i] <= m){
			ans = max(ans, i + (m - sum[i]) / minn * 2);
		}
	}
	cout << ans << "\n";
	return 0;
}//!noip@Nov29,2025:dream
