#include <bits/stdc++.h>
#define int long long

using namespace std;

constexpr int N = 1e5 + 7;
int x[N], y[N];
int sum[N];
vector<int> a;
int n, m;

signed main() {
	
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	
	cin >> n >> m;
	for(int i = 1; i <= n; i++) {
		cin >> x[i] >> y[i];
		sum[i] = x[i] + y[i];
	}
	
	int minn = 1e18 + 1, id;
	for(int i = 1; i <= n; i++) {
		if(sum[i] <= minn) {
			id = i;
			minn = sum[i];
		}
	}
	for(int i = 1; i <= n; i++) {
		if(x[i] < x[id]) {
			a.push_back(x[i]);
		}
	}
	
	sort(a.begin(), a.end());
	
	int tot2 = 0, val = m;
	for(const auto &it : a) {
		if(val - it >= 0) {
			val -= it;
			tot2 += 1;
		} else break;
	}
	
	tot2 = tot2 + (val / minn) * 2;
	val = val - (val / minn * minn);
	if(val >= x[id]) tot2 += 1;
	
	int tot = m / sum[id] * 2;
	int v = m % sum[id];
	
	for(const auto &it : a) {
		if(v - it >= 0) {
			tot += 1;	
			v -= it;
		} else break;
	}
	
	if(v >= x[id]) tot += 1;
	
	cout << max(tot, tot2);
	
	return 0;
} 
