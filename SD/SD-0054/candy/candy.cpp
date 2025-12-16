//一切的挣扎都已经没有意义了 
//各位朋友，谢谢你们，有缘再见！！！！
//祝我 AFO 快乐！！！！
//AFO on 2025.11.29
#include<bits/stdc++.h>
using namespace std;
#define int long long
#define For(i, a, b) for(int i = (a); i <= (b); i++)
#define Rof(i, a, b) for(int i = (a); i >= (b); i--)
#define Debug(...) fprintf(stderr, __VA_ARGS__)
template<typename T>void cmax(T &x, T y){x = max(x, y);}
template<typename T>void cmin(T &x, T y){x = min(x, y);}
const int N = 5e5 + 5, inf = 1e18;
int n, m;
struct node{int x, y;}a[N];
void Solve(){
	cin >> n >> m;
	For(i, 1, n) cin >> a[i].x >> a[i].y;
	sort(a + 1, a + n + 1, [](node a, node b){return a.x < b.x;});
	int mn = inf, ans = 0, sum = 0;
	For(i, 1, n) cmin(mn, a[i].x + a[i].y);
	For(i, 1, n) sum += a[i].x, cmax(ans, i + ((m - sum) / mn) * 2);
	cmax(ans, (m / mn) * 2);
	cout << ans << '\n';
}
signed main(){
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	cin.tie(nullptr)->sync_with_stdio(false);
	int T = 1; //cin >> T;
	while(T--) Solve();
	return 0;
}
