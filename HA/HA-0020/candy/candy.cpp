#include<bits/stdc++.h>
using namespace std;
#define int long long
inline int read(){
	int x = 0; bool f = 1; char c = getchar();
	for(; !isdigit(c); c = getchar()) if(c == '-') f = 0;
	for(; isdigit(c); c = getchar()) x = (x << 1) + (x << 3) + (c ^ 48);
	return f ? x : -x;
}
const int N = 1e5 + 10;
int n, m, a;
struct node{
	int a, b;
} s[N];
int sum[N];
signed main(){
	freopen("candy.in", "r", stdin), freopen("candy.out", "w", stdout);
	n = read(), m = read();
	for(int i = 1; i <= n; i++)	s[i] = {read(), read()};
	sort(s + 1, s + n + 1, [&](node x, node y){
		return x.a + x.b < y.a + y.b;
	});
	int t = s[1].a;
	a = s[1].a + s[1].b;
	sort(s + 2, s + n + 1, [&](node x, node y){
		return x.a < y.a;
	});
	for(int i = 2; i <= n; i++)	sum[i] = sum[i - 1] + s[i].a;
	int ans = 0;
	for(int i = 1; i <= n; i++){
		ans = max(ans, i - 1 + (m - sum[i]) / a * 2 + ((m - sum[i]) % a / t >= 1));
	}
	cout << ans;
	return 0;
}
