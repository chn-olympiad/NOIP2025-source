#include <bits/stdc++.h>

using namespace std;

#define int long long
#define endl "\n"

const int N = 1e5 + 10;
int n, m, ans, minn = 1e18, minnn = 1e18;
struct node{
	int x, y;
} a[N];

signed main(){
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0), cout.tie(0);
	cin >> n >> m;
	for(int i = 1;i <= n;i ++){
		cin >> a[i].x >> a[i].y;
		minn = min(a[i].x + a[i].y, minn);
	}
	sort(a + 1, a + 1 + n, [&](node x, node y){
		return x.x < y.x;
	});
	int t = 0;
	for(int i = 1;i <= n;i ++){
		if(a[i].x * 2 > minn){
			t = i;
			break;
		}
		if(m - a[i].x >= 0){
			ans ++;
			m -= a[i].x;
		} else {
			t = i;
			break;
		}
	}
	ans += (m / minn) * 2;
	m %= minn;
	for(int i = 1;i <= n;i ++){
		if(i < t) minnn = min(minnn, a[i].y);
		else minnn = min(minnn, a[i].x);
	}
	if(a[t - 1].x + m >= minn) ans ++;
	else if(m >= minnn) ans ++;
	cout << ans << endl;
	return 0;
}
// g++ candy.cpp -o candy -std=c++14 -O2 -Wall; ./candy