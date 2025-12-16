#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

const int nMax = 100001;
int x[nMax], y[nMax];
ll sx[nMax];

int main(){
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	
	int n; ll m; scanf("%d%lld", &n, &m);
	int s = INT_MAX;
	for(int i = 1; i <= n; i++){
		scanf("%d%d", &x[i], &y[i]);
		s = min(s, x[i] + y[i]);
	}
	sort(x + 1, x + n + 1);
	for(int i = 1; i <= n; i++) sx[i] = sx[i - 1] + x[i];
	
	ll ans = 0;
	for(int i = 0; i <= n; i++){
		if(m < sx[i]) break;
		ans = max(ans, i + 2 * (m - sx[i]) / s);
	}
	printf("%lld\n", ans);
	
	return 0;
}


