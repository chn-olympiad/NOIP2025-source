#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N = 1e5;

int n;
ll m;

struct node{
	int x, y;
	int num;
}a[N + 5];
inline bool cmp(node x, node y){
	return x.x < y.x;
}

int mn = 2e9;
ll nw, ans, num;

int main(){
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);

	ios::sync_with_stdio(false);

	cin >> n >> m;
	// n = 10;
	// m = 100;
	// cout << m << '\n';
	for(int i = 1; i <= n; ++ i){
		cin >> a[i].x >> a[i].y;
		// a[i].x = 1;
		// a[i].y = 2;
		a[i].num = i;
		mn = min(mn, a[i].x + a[i].y);
	}

	ll k = m / (ll)mn;
	nw = ans = 2ll * k;
	num = k;
	m -= k * (ll)mn;

	// cout << ans << ' ' << m << '\n';

	sort(a + 1, a + n + 1, cmp);
	for(int i = 1; i <= n; ++ i){
		if(m < a[i].x){
			// if((a[i].x << 1) >= mn) break;
			k = ((a[i].x - m) / mn) + 1ll;
			nw -= 2ll * k;
			num -= k;
			if(num < 0) break;
			m += k * (ll)mn;
		}
		m -= (ll)a[i].x;
		++ nw;
		ans = max(ans, nw);
		// cout << nw << ' ' << m << '\n';
	}

	cout << ans << '\n';

	return 0;
}
/*
4 6
2 3
1 4
5 4
3 2

23

2+3+2+3+2+3+2+3/
3+2+3+2+3+2+3+2

3
1 4
2 3
3 2
4 6
5 4

1+2

5

10
1 2
1 2
1 2
1 2
1 2
1 2
1 2
1 2
1 2
1 2

10
90


1 2 1 2 1 2 1
*/