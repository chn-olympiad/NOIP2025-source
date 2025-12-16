#include <bits/stdc++.h>
#define ll long long
#define fi first
#define se second
#define pi pair<double, int>
using namespace std;
const int N = 1e5 + 10;

ll n, m, ans, a[N], x[N], sum[N], minn = 1e18;
int main(){
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(NULL);
	
	cin >> n >> m;
	for(int i = 1;i <= n;i++){
		ll y;
		cin >> x[i] >> y;
		a[i] = x[i] + y;
		minn = min(minn, x[i] + y);
	}	
	sort(a + 1, a + 1 + n);
	sort(x + 1, x + 1 + n);
	
	ans = m / minn * 2;
	for(int i = 1;i <= n;i++){
		sum[i] = sum[i - 1] + x[i]; 
		ans = max(ans, i + (m - sum[i]) / minn * 2);
	}
	cout << ans << '\n';
	return 0;
}
/*
3 15
1 7
2 3
3 1
*/

