#include <bits/stdc++.h>
using i64 = long long;
const int N = 1e5 + 10;
const i64 linf = 0x3f3f3f3f3f3f3f3f;
i64 n, m;
struct node {
	i64 x, y;
} a[N];
bool cmp(node a, node b) {
	return a.x < b.x;
}
int main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	
	std::ios::sync_with_stdio(false);
	std::cin.tie(nullptr);
	std::cin >> n >> m;
	
	for(int i = 1; i <= n; i++) {
		std::cin >> a[i].x >> a[i].y;
	}
	
	std::sort(a + 1, a + n + 1, cmp);
	
	int pos = 1;
	i64 sum = 0;
	while(sum + a[pos].x <= m && pos <= n) {
		sum += a[pos].x;
		pos++;		
	}
	
	i64 ans = pos - 1, mn = linf;
	for(int i = 1; i <= n; i++) mn = std::min(mn, a[i].x + a[i].y);
	i64 cnt = m / mn * 2;
//	std::cout << mn << "\n"; 
//	for(int i = 1; i <= n; i++) std::cout << a[i].x << " " << a[i].y << "\n";
	m -= m / mn * mn;
	
	pos = 1, sum = 0;
	while(sum + a[pos].x <= m && pos <= n) {
		sum += a[pos].x;
		pos++;
	}
	
	ans = std::max(ans, cnt + pos - 1);
	
	while(pos <= n) {
		if(sum + a[pos].x > m) {
			i64 nd = (sum + a[pos].x - m + mn - 1) / mn;
			m += nd * mn;
			cnt -= nd * 2;  
			if(cnt < 0) break;
		}
		if(sum + a[pos].x <= m) {
			sum += a[pos].x;
			pos++;
			ans = std::max(ans, cnt + pos - 1);
		} 
		if(!cnt) break;
	}
	
	ans = std::max(ans, cnt + pos - 1);
	
	std::cout << ans << "\n";
	return 0;
} 
