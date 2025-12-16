#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int N = 1e5 + 5;
ll n, m, mn = 1e18;
struct yrd {
	ll x, y;
} a[N];
bool cmp(yrd x, yrd y) {
	return x.x < y.x;
}

bool check(ll k) {
	if(k == 0) return 1;
	ll sum = 0, cnt = 0;
	for(ll i = 1; i <= n; i++) {
		if(a[i].x * 2 <= mn) {
			sum += a[i].x;
			cnt++;
			if(cnt >= k) {
				break;
			}
		}
		else {
			if((k - cnt) % 2 == 1) {
				if(cnt != 0 && a[i - 1].x + a[i].x > mn) {
					sum -= a[i - 1].x;
					cnt--;
				}
				else {
					sum += a[i].x;
					cnt++;
				}
			}
			break;
		}
	}
	sum += (k - cnt) / 2 * mn;
	return sum <= m;
}

int main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	ios::sync_with_stdio(NULL);
	cin.tie(0), cout.tie(0);
	cin >> n >> m;
	for(ll i = 1; i <= n; i++) {
		cin >> a[i].x >> a[i].y;
		mn = min(mn, a[i].x + a[i].y);
	}
	sort(a + 1, a + n + 1, cmp);
	ll l = 0, r = m, mid;
	while(l <= r) {
		mid = (l + r) >> 1;
		if(check(mid)) {
			l = mid + 1;
		}
		else {
			r = mid - 1;
		}
	}
	cout << r;
	return 0;
}
/*
2 10
4 1
3 3
*/
