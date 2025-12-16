#include <bits/stdc++.h>
using namespace std;
#define fup(i,b,e) for(int i=(b),_=(e);i<=_;i++)
#define fdw(i,b,e) for(int i=(b),_=(e);i>=_;i--)
using ll=long long;
using ull=unsigned long long;
/* ==================== */
const int N = 1e5+5, INF = INT_MAX;
/* ==================== */
int n;
int xi[N], xy=INF;
ll m, ans, usd;
/* ==================== */
int main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	cin >> n >> m;
	fup(i, 1, n) {
		int x, y;
		cin >> x >> y;
		xi[i] = x, xy = min(xy, x+y);
	}
	usd = m/xy, ans = usd*2, m %= xy;
	sort(xi+1, xi+1+n);

	ll lans = ans;
	fup(i, 1, n) {
		if (m>=xi[i]) lans++, m-=xi[i];
		else if (usd>0){
			usd--, lans -= 2, m += xy;
			if (m>=xi[i]) lans++, m-=xi[i];
			else break;
		}
		else break;
		ans = max(ans, lans);
	}
	cout << ans;
	return 0;
} // zhiqianxiangjiale 10:19 OK
