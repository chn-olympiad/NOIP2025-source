#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N = 1e5+7, M = 1e9+7;
int n, m;
int a[N];
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	cin >> n >> m;
	int sum = 2*M+7;
	for(int i = 1; i <= n; i++){
		int x;
		cin >> a[i] >> x;
		if(a[i]+x < sum) sum = a[i]+x;
	}
	sort(a+1, a+n+1);
	int ans = m/sum*2;
	for(int i = 1; i <= n; i++){
		m -= a[i];
		if(m < 0) break;
		ans = max(ans, i+m/sum*2);
	}
	cout << ans;
	return 0;
}
