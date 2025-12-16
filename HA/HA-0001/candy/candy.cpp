#include <bits/stdc++.h>
#define ll long long 

using namespace std;
const int N = 1e5+5; 
int n, x[N], y[N];  
ll m; 

int main () {
	freopen("candy.in", "r", stdin); 
	freopen("candy.out", "w", stdout); 
	cin >> n >> m; 
	ll mn = 1e18; 
	for (int i = 1;i <= n;i++) {
		cin >> x[i] >> y[i]; 
		mn = min(mn, 1ll*x[i]+y[i]); 
	}
	sort(x+1, x+1+n); 
	ll sm = 0; 
	ll ans = (m/mn)*2; 
	for (int i = 1;i <= n;i++) {
		sm += x[i]; 
		if (sm > m) break; 
		ans = max(ans, ((m-sm)/mn)*2+i); 
	}
	cout << ans; 
	return 0; 
}

