#include <bits/stdc++.h>
using namespace std;

long long n, m;
long long x[100005], y[100005];

int main(){
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	cin >> n >> m;
	long long ans = 0, mn = 2e9, id, l;
	for(int i = 1;i <= n;i++){
		cin >> x[i] >> y[i];
		if(mn > x[i] + y[i] || (mn == x[i] + y[i] && x[i] < x[id]))
			mn = x[i] + y[i], id = i, l = x[i];
	}
	sort(x + 1, x + n + 1);
	long long tot = 0;
	ans = m / mn * 2 + (m - (m / mn) * mn >= l);
	for(int i = 1;i <= n;i++){
		tot++, m -= x[i];
		if(m < 0)
			break;
		ans = max(ans, tot + m / mn * 2 + (m - (m / mn) * mn >= l));
	}
	cout << ans << endl;
	return 0;
} 
