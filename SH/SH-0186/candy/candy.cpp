#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef pair<ll, ll> pll;
const int N = 1e5 + 10;
const ll INF = 0x3f3f3f3f;
const ll pri_line = 1e4;

ll n, m;
struct candy{
	ll x, y;
	ll sum;
}c[N];  // 记录一种糖 

bool fA = true, fB = true; // 性质A, B 

void solve_A() {
	ll mnc = INF;
	for (int i = 1; i <= n; ++ i)
		mnc = min(mnc, c[i].x);
	ll ans = m / mnc;
	cout << ans << "\n";
	return;
}

void solve() {
	ll mnsum = INF;
	for (int i = 1; i <= n; ++ i)
		mnsum = min(mnsum, c[i].sum);
	ll ans = (m / mnsum) * 2;
	ll cnt = ans;
	m %= mnsum; 
	
	priority_queue<ll, vector<ll>, greater<ll> > q;
	ll mnid = 0;  // sum最小的糖果种类 
	for (int i = 1; i <= n; ++ i) {
		if (c[i].sum != mnsum) 
			q.push(c[i].x);
		else mnid = i;
	} 
	
	pll mnc;
	mnc.first = c[mnid].y;
	mnc.second = c[mnid].x;
	while (cnt && !q.empty()) {
		ll now = q.top(); q.pop();
		if (now < mnc.first) {
			cnt --;
			m += (mnc.first - now);
			swap(mnc.first, mnc.second);
		}
		else if (!q.empty()){
			ll now_2 = q.top(); q.pop();
			if (now + now_2 < mnsum) {
				cnt -= 2;
				m += (mnsum - now - now_2);
			}
			else {
				q.push(now); q.push(now_2);
				break;
			}
		}
	}
	
	ans += (m / mnsum) * 2;
	m %= mnsum;
	if (mnc.first == c[mnid].y)
		q.push(c[mnid].y);
	while (m && !q.empty()) {
		ll val = q.top(); q.pop();
		if (val > m) {
			q.push(val);
			break;
		}
		
		m -= val;
		ans ++;
	}
	
	cout << ans << "\n";
	return;
}

int main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	
	cin >> n >> m;
	for (int i = 1; i <= n; ++ i) {
		cin >> c[i].x >> c[i].y;
		c[i].sum = c[i].x + c[i].y;
		if (c[i].x ^ c[i].y) fA = false;
		if (c[i].x < c[i].y) fB = false;
	}
	
	if (fA) solve_A();
	else solve();
	return 0;
} 


//void solve_1() {
//	priority_queue<pll, vector<pll>, greater<pll> > q;
//	ll ans = 0;
//	for (int i = 1; i <= n; ++ i)
//		q.push({c[i].x, i});
//	
//	while (m) {
//		int val = q.top().first;
//		int type = q.top().second;
//		
//		if (val > m) break;
//		m -= val;
//		ans ++;
//		
//		if (val == c[type].x) q.push({c[type].y, type});
//		else q.push({c[type].x, type});
//	}
//	
//	cout << ans << "\n";
//	return;
//}
