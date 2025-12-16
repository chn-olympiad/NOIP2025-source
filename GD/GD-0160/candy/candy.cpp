#include<bits/stdc++.h>
using namespace std; 
#define ll long long
const int N = 2e5 + 5; 
ll inline read() {
	ll num = 0, f = 1; 
	char ch = getchar(); 
	while(ch < '0' || ch > '9') { if(ch == '-') f = -1; ch = getchar(); }
	while(ch >= '0' && ch <= '9') { num = (num << 3) + (num << 1) + (ch ^ 48); ch = getchar(); }
	return num * f; 
}
int n, a[N]; 
ll m, s, t, ans; 
int main() {
	freopen("candy.in", "r", stdin); 
	freopen("candy.out", "w", stdout); 
	n = read(), m = read(), t = 2e9; 
	for(int i = 1; i <= n; ++i) a[i] = read(), t = min(t, a[i] + read()); 
	sort(a + 1, a + 1 + n);
	ans = m / t * 2; 
	for(int i = 1; i <= n; ++i) {
		s += a[i];
		ans = max(ans, i + (m - s) / t * 2);
	}
	printf("%lld", ans); 
	return 0; 
}
/*
将糖果分为两类
一类是只有一个，代价为 xi
另一类有无限个，代价为 xi+yi 
3 15
1 7
2 3
3 1
*/
