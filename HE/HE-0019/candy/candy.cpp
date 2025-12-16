#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int N = 1e5 + 10;
int n;
ll m, ans, val, g;
struct node{
	ll x, y;
}a[N];
bool cmp1(node a, node b) {
	if(a.x + a.y != b.x + b.y) {
		return a.x + a.y < b.x + b.y;
	}else {
		return a.x < b.x;
	}
}	
bool cmp2(node a, node b) {
	return a.x < b.x;
}
int main() {
	ios::sync_with_stdio(false);
	cin.tie(NULL);
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	cin >> n >> m;
	for(int i = 1; i <= n; i ++) {
		ll x, y;
		cin >> x >> y;
		a[i].x = x, a[i].y = y;
	}
	sort(a + 1, a + n + 1, cmp1);
	sort(a + 2, a + n + 1, cmp2);
	ans = m / (a[1].x + a[1].y) * 2;	
	if(m % (a[1].x + a[1].y) >= a[1].x) {
		ans ++; 
	}
	for(int i = 2; i <= n; i ++) {
		val += a[i].x;
		g = i - 1;
		g += ((m - val) / (a[1].x + a[1].y) * 2);
		if((m - val) % (a[1].x + a[1].y) >= a[1].x) {
			g ++;
		}
		ans = max(ans, g);
	}
	cout << ans;
	return 0;
}

