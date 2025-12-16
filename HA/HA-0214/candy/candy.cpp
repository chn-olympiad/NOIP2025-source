#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int M = 1e5 + 5;
int n;
ll m;
struct node {
	ll x;
	ll y;
	ll tot;
	int now;
}e[M];
ll ans;
bool f1 = 0;
bool f2 = 0;

bool cmp(node a, node b) {
	if(a.tot != b.tot) {
		return a.tot < b.tot; 
	}
	else {
		if(a.x != b.x) {
			return a.x < b.x;
		}
		else {
			return a.y < b.y;
		}
	}
}

bool cmp2(node a, node b) {
	return a.y < b.y;
}

int main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	cin >> n >> m;
	for(int i = 1; i <= n; i++) {
		cin >> e[i].x >> e[i].y;
		e[i].tot = e[i].x + e[i].y;
		e[i].now = 2; 
		if(e[i].x != e[i].y) {
			f1 = 1;
		}
		if(e[i].x < e[i].y) {
			f2 = 1;
		}
	}
	if(f1 == 0) {
		sort(e + 1, e + n + 1, cmp2);
		ans = (m / e[1].x);
		cout << ans << '\n';
		return 0;
	}
	sort(e + 1, e + n + 1, cmp);
	bool flag = 0;
//	for(int i = 1; i <= n; i++) {
//		cout << e[i].x << " " << e[i].y << " " << e[i].tot << endl;
//	}
//	cout << m << endl; 
	ll cnt = 0;
	while(m > 0) {
		for(int i = 1; i <= n; i++) {
			if(m >= e[i].tot || m >= e[i].x) {
				flag = 1;
			}
		}
		if(flag == 0) {
			break;
		}
		for(int i = 1; i <= n; i++) {
			if(m == 0) {
				break;
			}
			if(m >= e[i].tot) {
				cnt = m / e[i].tot;
				ans += (cnt * 2);
				m -= (cnt * e[i].tot);
				e[i].now = 2;
				if(m < e[i].tot) {
					if(e[i].x < e[i + 1].x) {
						m -= e[i].x;
						e[i].now = 1;
						ans++;
					}
				}
			}
			else if(m < e[i].tot) {
				if(m >= e[i].x) {
					m -= e[i].x;
					e[i].now = 1;
					ans++;
				}
				else if(m < e[i].x) {
					continue;
				}
			}
		}
	}
	cout << ans << '\n';
	return 0;
}
/*
3 14
7 1
3 1
2 1
*/
