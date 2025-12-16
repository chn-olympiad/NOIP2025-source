#include<bits/stdc++.h>
using namespace std;
int n, x[114514], mn = 2e9; long long m, ans;
int main(){
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	scanf("%d%lld", &n, &m);
	for(int i = 1, y; i <= n; i++) scanf("%d%d", &x[i], &y), mn = min(mn, x[i] + y);
	sort(x + 1, x + n + 1); ans = m / mn * 2; m %= mn;
	for(int i = 1; i <= n && m >= x[i]; i++){
		m -= x[i], ans++;
		if(i + 2 <= n && m < x[i + 1] && m + mn >= x[i + 1] + x[i + 2]) m += mn, ans -= 2;
	}
	printf("%lld\n", ans);
    return 0;
}

