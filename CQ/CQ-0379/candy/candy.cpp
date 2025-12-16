/******************************
No.574365159
compelete time: 11.29 N/A
check time: 12:25
******************************/
#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N = 1e5 + 5;
ll n, m;
int c[N][3], qu[N];
int subtask1() {
	ll ans = 0;
	while(m > 0) {
		ll minn = 1e10, minx = 0;
		for (int i = 1; i <= n; i++) {
			if (c[i][qu[i]] < minn) {
				minn = c[i][qu[i]];
				minx = i;
			}else if (c[i][qu[i]] == minn) {
				if (c[i][(qu[i] + 1) % 2] < c[minx][(qu[minx] + 1) % 2]) {
					minn = c[i][qu[i]];
					minx = i;
				}
			}
		}
		if (m < minn) break;
		qu[minx] = (qu[minx] + 1) % 2;
		m -= minn;
		++ans;
	}
	return ans;
}
int main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin >> n >> m;
	for (int i = 1; i <= n; i++) cin >> c[i][0] >> c[i][1];
	cout << subtask1();
	return 0;
}

