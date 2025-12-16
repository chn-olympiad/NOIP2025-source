#include<bits/stdc++.h>
using namespace std;
const int N = 1e5 + 10;
int n, x[N], y[N];
long long m, ans;
int main(){
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	cin >> n >> m;
	int minn = 2e9;
	for(int i = 1; i <= n; i++){
		cin >> x[i] >> y[i];
		minn = min(minn, x[i] + y[i]);
	}
	sort(x + 1, x + n + 1);
	ans = m / minn * 2;
	for(int i = 1; i <= n; i++){
		m -= x[i];
		if(m < 0)
			break;
		ans = max(ans, i + m / minn * 2);
	}
	cout << ans << "\n";
	return 0;
}
