#include<bits/stdc++.h>
#define int long long
using namespace std;
int read(){
	int s = 0, f = 1;
	signed c = getchar();
	for(; !isdigit(c); c = getchar()) if(c == '-') f = -f;
	for(; isdigit(c); c = getchar()) s = (s << 3) + (s << 1) + (c ^ 48);
	return s * f;
}
void write(int x){
	if(x < 0) putchar('-'), x = -x;
	if(x > 9) write(x / 10);
	putchar('0' + x % 10);
	return;
}
const int N = 1e5 + 10;
int n, m, x[N], y[N], id[N], ans, s;
vector<int> a;
signed main(){
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	n = read(), m = read();
	for(int i = 1; i <= n; ++ i)
		x[i] = read(), y[i] = read();
	iota(id + 1, id + n + 1, 1);
	sort(id + 1, id + n + 1, [&](int a, int b){
		return x[a] + y[a] < x[b] + y[b];
	});
	s = x[id[1]] + y[id[1]];
	for(int i = 2; i <= n; ++ i)
		a.push_back(x[id[i]]);
	sort(a.begin(), a.end());
	ans = (m / s) * 2 + (m % s >= x[id[1]]);
	for(int i = 0; i < a.size(); ++ i){
		m -= a[i];
		ans = max(ans, i + 1 + (m / s) * 2 + (m % s >= x[id[1]]));
	}
	write(ans);
	return 0;
}
