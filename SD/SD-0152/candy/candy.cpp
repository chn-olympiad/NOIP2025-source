#include <bits/stdc++.h>
#define ll long long
#define mnk(i, A, B) for(int i = A; i <= B; i ++)
using namespace std;

const int N = 2e5 + 5;
ll w;
struct node{
    ll x, y;
}s[N], Mi;
ll Solve1(ll n, ll m) {
	ll Sum = 0;
	mnk(i, 1, n) {
		if(m >= s[i].x) Sum ++, m -= s[i].x;
		else break;
	}
	return Sum;
}
ll Solve2(ll n, ll m) {
	ll Sum = 0;
	int i = 1;
	for(; i <= n; i ++) {
		if(s[i].x <= w / 2 && m >= s[i].x) m -= s[i].x, Sum ++;
		else break;
	}
	if(m >= Mi.y) m -= Mi.y, Sum ++;
	Sum += (m / w) * 2; m %= w;
	if(s[i].x > Mi.x) {
		if(Mi.x <= m) Sum ++;
		return Sum;
	}
	for(; i <= n; i ++) {
		if(s[i].x <= m) m -= s[i].x, Sum ++;
	}
	return Sum;
}
ll n, m;
bool cmp(node a, node b) { return a.x == b.x ? a.y < b.y : a.x < b.x; }
signed main() {
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    ios::sync_with_stdio(0); cin.tie(0), cout.tie(0);
    cin >> n >> m;
    w = 1e18;
    mnk(i, 1, n) {
        cin >> s[i].x >> s[i].y;
        if(s[i].x + s[i].y < w || (s[i].x + s[i].y == w && Mi.x > s[i].x)) {
            w = s[i].x + s[i].y, Mi = s[i];
        }
    }
    sort(s + 1, s + n + 1, cmp);
    if(w < s[1].x) {
        cout << 0 << '\n';
        return 0;
    }
    cout << max(Solve1(n, m), Solve2(n, m));
    return 0;
}
/*
9:09 End
*/
