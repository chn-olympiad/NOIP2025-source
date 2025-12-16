#include <bits/stdc++.h>
#define int long long
#define N 100005

using namespace std;

int n, m, mi = 1e18, a[N], ans, s1, s2, o;
bool use[N], b[N];

int rd() {
	char ch = getchar();
	int S = 0, F = 1;
	while(ch < '0' || ch > '9') {
		if(ch == '-') F = -1;
		ch = getchar();
	}
	while(ch >= '0' && ch <= '9') {
		S = (S << 3) + (S << 1) + (ch ^ 48);
		ch = getchar();
	}
	return S * F;
}

signed main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	
	n = rd(); m = rd();
	for(int x, y, i = 1; i <= n; i++) {
		x = rd(); y = rd();
		mi = min(x + y, mi);
		a[i] = x;
	}
	
	sort(a + 1, a + n + 1);
	
	int buy = m / mi;
	m -= buy * mi;
	ans += buy * 2;
	
	//方案1 
	for(int i = 1; i < n; i++) 
	if(a[i] + a[i + 1] < mi && !use[i] && !use[i + 1]) {
		m = m + mi - a[i] - a[i + 1];
		use[i] = use[i + 1] = true;
	}
	
	buy = m / mi;
	m -= buy * mi;
	s1 += buy * 2;
	
	for(int i = 1; i <= n; i++)
	if(a[i] <= m && !use[i]) {
		s1 ++;
		m -= a[i];
	}
	
	//方案2
	for(int i = 2; i < n; i++) 
	if(a[i] + a[i + 1] < mi && !b[i] && !b[i + 1]) {
		m = m + mi - a[i] - a[i + 1];
		b[i] = b[i + 1] = true;
	}
	
	buy = m / mi;
	m -= buy * mi;
	s2 += buy * 2;
	
	for(int i = 1; i <= n; i++)
	if(a[i] <= m && !b[i]) {
		s2 ++;
		m -= a[i];
	}
	
	printf("%lld", ans + max(s1, s2) );
	
	return 0;
}
