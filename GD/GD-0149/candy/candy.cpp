# include <bits/stdc++.h>
# define pb push_back
# define int long long
using namespace std;

const int N = 1e5 + 5;

int n, m, mnn = 10000000000000, arr[N];

signed main(){
	freopen("candy.in",  "r", stdin);
	freopen("candy.out", "w", stdout);
	scanf("%lld%lld", &n, &m);
	for (int i = 1;i <= n;i++){
		int x, y; scanf("%lld%lld", &x, &y);
		mnn = min(mnn, x+y);
		arr[i] = x;
	}
	sort (arr+1, arr+n+1); arr[0] = 0;
	int res = 0, ans = 0;
	for (int i = 0;i <= n;i++){
		res += arr[i];
		if (res > m) break;
		ans = max(ans, i + 2ll*((m - res) / mnn));
	}
	printf("%lld\n", ans);
	return 0;
} 

