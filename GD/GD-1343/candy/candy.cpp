#include <bits/stdc++.h>
using namespace std;

typedef pair<long long, pair<long long, long long> > PIII;

const int maxn = 1e5+10;
long long x[maxn], y[maxn];

int main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	long long n, m, minn = 0x3f3f3f3f3f3f3f3f, sx, sy, id;
	cin >> n >> m;
	for(int i=1; i<=n; i++) {
		cin >> x[i] >> y[i];
//		if(minn == x[i] + y[i]) cout << i << " ";
		if(minn > x[i] + y[i]) {
			minn = x[i] + y[i];
			sx = x[i];
			sy = y[i];
			id = i;
		}
	}
	long long ans = 0, r = 0;
	priority_queue<PIII, vector<PIII>, greater<PIII> > q;
	for(int i=1; i<=n; i++) {
		q.push({x[i], {y[i], i}});
	}
	while(q.top().first <= sy && id != q.top().second.second) {
		PIII k = q.top();
//		cout << k.first << " " << k.second.first << " " << k.second.second << "\n";
		m -= k.first;
		q.pop();
		q.push({k.second.first, {k.first, k.second.second}});
		++ans;
	}
	ans += (m / minn) * 2;
	r = m % minn;
	while(q.top().first <= r) {
		PIII k = q.top();
//		cout << k.first << " " << k.second.first << " " << r << "\n";
		r -= k.first;
		q.pop();
		q.push({k.second.first, {k.first, k.second.second}});
		++ans;
	} 
	cout << ans;
	return 0;
}

