#include <bits/stdc++.h>
#define debug cerr << "\n--------------debug---------------\n";
using namespace std;
typedef long long LL;
typedef unsigned long long ULL;
typedef pair <LL, LL> PLL;
#define umap unordered_map

inline bool cmp(const PLL &a, const PLL &b) {
	return a.first + a.second < b.first + b.second;
}

inline bool CMP(const PLL &a, const PLL &b) {
	return a.first < b.first;
}

int main() {
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	LL N, M, cnt = 0; cin >> N >> M;
	vector <PLL> a(N);
	for (int i = 0; i < N; ++i) {
		cin >> a[i].first >> a[i].second;
	}
	sort(a.begin(), a.end(), cmp);
//	for (int i = 0; i < N; ++i) {
//		if (M < a[i].first + a[i].second)
//			break;
////		cerr << a[i].first << ' ' << a[i].second << '\n';
//		cnt += M / (a[i].first + a[i].second) * 2;
//		M -= (M / (a[i].first + a[i].second)) * (a[i].first + a[i].second);
//	}
	LL _0fir = a[0].first, _0sec = a[0].second;
	cnt += M / (_0fir + _0sec) * 2;
	M -= (M / (_0fir + _0sec)) * (_0fir + _0sec);
	LL ans = cnt;
//	for (int r = 1; r <= min(50ll, cnt); ++r) {
	LL r = min(1000000ll, cnt); 
	LL _cnt = cnt - r * 2, _M = M + r * (_0fir + _0sec);
	sort(a.begin(), a.end(), CMP);
	priority_queue <PLL, vector <PLL>, greater <PLL> > q;
	for (int i = 0; i < N; ++i) {
		q.push({a[i].first, i});
	} 
	while (!q.empty()) {
		if (q.top().first > _M) {
			q.pop();
			continue;
		}
		LL cost = q.top().first, id = q.top().second; q.pop();
		_cnt += 1;
		_M -= cost;
		q.push({cost == a[id].first ? a[id].second : a[id].first, id});
	}
	ans = max(ans, _cnt);
//	}
//	for (int i = 0; i < N; ++i) {
//		if (M < a[i].first)
//			break;
//		cnt += 1;
//		M -= a[i].first;
//	}
	cout << ans << '\n';
	return 0;
}            
                        
/* 
  

4 
	

out:
4

in:
3 15 
1 7
2 3
3 1

out:
8
*/