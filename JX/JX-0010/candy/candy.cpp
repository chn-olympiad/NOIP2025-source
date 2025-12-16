#include <iostream>
#include <cstdio>
#include <algorithm>
using namespace std;
const int N = 1e5 + 7;
typedef long long ll;
typedef pair <int, int> pll;
int n;
ll m, a[N], b[N], mn = 0x3f3f3f3f3f3f3f3f;
ll mx;
int main(){
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0), cout.tie(0);
	cin >> n >> m;
	for(int i = 1; i <= n; i++){
		cin >> a[i] >> b[i];
		mn = min(mn, a[i] + b[i]);
	}
	sort(a + 1, a + n + 1);
	mx = m / mn * 2;
	for(int i = 1; i <= n; i++){
		m -= a[i];
		if(m < 0) break;
		mx = max(mx, m / mn * 2 + i);
	}
	cout << mx << "\n";
	return 0;
}
