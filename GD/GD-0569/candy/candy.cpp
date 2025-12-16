#include<bits/stdc++.h>
#define endl '\n'
using namespace std;
typedef long long LL;
const int N = 1e5 + 5;
const LL inf = 1e18;
struct Node{
	LL x, y;
}a[N];
int n;
LL m;
bool cmp(Node u, Node v){
	return u.x < v.x;
}
signed main(){
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0), cout.tie(0);
	cin >> n >> m;
	LL mn = inf;
	for(int i = 1; i <= n; ++i){
		cin >> a[i].x >> a[i].y;
		mn = min(mn, a[i].x + a[i].y);
	}
	sort(a + 1, a + n + 1, cmp);
	LL sum = 0, ans = 0;
	for(int i = 1; i <= n; ++i){
		ans = max(ans, (LL)(i - 1) + (m - sum) / mn * 2ll);
		sum += a[i].x;
	}
	ans = max(ans, (LL)n + (m - sum) / mn * 2ll);
	cout << ans << endl;
	return 0;
}
