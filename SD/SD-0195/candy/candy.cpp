#include <iostream>
#include <cstring>
#include <cstdio>
#include <algorithm>
#include <vector>
#include <cmath>
#include <map>
#include <queue>
#include <stack>
#define ll long long
using namespace std;
const int MAXN = 1e6 + 5;
const ll INF = 3e18 + 5;
const int MOD = 1e9 + 7;

int n;
ll m;
struct Node {
	ll x, y; int id;
} Candy[MAXN];
ll two = INF;
ll f[MAXN], Val[MAXN];
ll Pre[MAXN], Suf[MAXN], Sum[MAXN];
 
bool cmp(const Node &x, const Node &y) {
	return x.x < y.x;
}

void Init() {
	Pre[0] = Suf[n + 1] = INF;
	for(int i = 1; i <= n; i ++) Pre[i] = min(Pre[i - 1], Candy[i].y);
	for(int i = n; i; i --) Suf[i] = min(Suf[i + 1], Candy[i].x);
	return ;
}

int main() {
	
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	
	cin >> n >> m;
	for(int i = 1; i <= n; i ++) {
		ll x, y; cin >> x >> y;
		Candy[i].x = x, Candy[i].y = y;
		Candy[i].id = i;
		two = min(two, Candy[i].x + Candy[i].y);
	}
	sort(Candy + 1, Candy + n + 1, cmp);
	ll val = 0, pos = n;
	for(int i = 1; i <= n; i ++) {
		if(Candy[i].x * 2 < two) {
			Sum[i] = Sum[i - 1] + Candy[i].x;
			continue ;
		}
		if(val > m) {
			cout << i - 1; return 0;
		}
		pos = i - 1; break ;
	}
	Init();
	ll Max = 0;
	if(pos == 0) {
		ll ans = m / two * (ll)2;
		m -= (m / two * two);
		if(m >= Suf[1]) ans ++;
		cout << ans;
		return 0;
	}
	for(int i = 1; i <= pos; i ++) {
		ll now = m - Sum[i];
		ll Min = min(Pre[i], Suf[i + 1]);
		ll ans = i;
		ans = ans + (now / two * (ll)2);
		now = now - (now / two) * two;
		if(now >= Min) ans ++;
		Max = max(ans, Max);
	}
	cout << Max;
	
	return 0;
	
}

