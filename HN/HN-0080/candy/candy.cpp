#include <bits/stdc++.h>

using namespace std;

const int MAX = 1e5 + 5;

long long a[MAX], b[MAX];

int n;
long long m, mn, ans = 0, sum = 0;

int main(){
	ios::sync_with_stdio(false), cin.tie(0);
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	cin >> n >> m;
	mn = 1e18;
	for(int i = 1; i <= n; i++){
		cin >> a[i] >> b[i];
		mn = min(mn, a[i] + b[i]);
	}
	sort(a + 1, a + 1 + n);
	for(int i = 0; i <= n; i++){
		sum += a[i];
		if(sum > m){break;};
		ans = max(ans, i + (m - sum) / mn * 2);
	}
	cout << ans;
	return 0;
}

// 和去年几乎一样，烂完了