#include <bits/stdc++.h>
#define ll long long
#define rep(i,a,b) for (long long i = a; i < b; ++ i)
using namespace std;
const int maxn = 100000 + 20;
ll n, m, ans;
ll bmin = 2000000025;
struct candy{
	ll x, y;
} c[maxn];
bool cmp(candy a, candy b) {
	return a.x < b.x; 
}
int main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	cin >> n >> m;
	rep(i, 0, n) {
		cin >> c[i].x >> c[i].y;
		bmin = min(bmin, c[i].x + c[i].y);
	}
	sort(c, c+n, cmp);
	//rep(i, 0, n) cerr << c[i].x <<' '<<c[i].y<<'\n';
	int i;
	rep(i, 0, n) {
		if (c[i].x * 2 > bmin || m < c[i].x) break;
		m -= c[i].x;
		c[i].x = c[i].y;
		ans ++;
		//cerr << "ans++1\n";
	}
	while (m >= bmin) {
		m -= bmin;
		ans += 2;
		//cerr << "ans++2\n";
	}
	sort(c, c+n, cmp);
	//rep(i, 0, n) cerr << c[i].x <<' '<<c[i].y<<'\n';
	rep(i, 0, n) {
		if (m < c[i].x) break;
		m -= c[i].x;
		ans ++;
		//cerr << "ans++3\n";
	}
	
	cerr << ans;
	cout<<ans;
	return 0;
}
//2 39
//1 11
//4 10

//7
