#include <iostream>
#include <vector>
#include <algorithm>
#include <queue>
using namespace std;
#define int long long
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	int n, m;
	cin >> n >> m;
	vector<int> a, b;
//	vector<pair<int, int>>
//	priority_queue<pair<int, int>> q;
	int cnt = 0, tt = n;
	for(int i = 0;i < n;i++){
		int x, y;
		cin >> x >> y; 
//		cin >> a[i].first >> a[i].second;
		a.push_back(x + y);
		b.push_back(x);
		cnt += x;
	}
	sort(a.begin(), a.end());
	sort(b.begin(), b.end());
	int ans = 0, lst = n - 1;
	for(int i = 0;i * a[0] <= m;i++){ // m
		int t = i * a[0];
		while(cnt > 0 && cnt + t > m){
			cnt -= b[lst];
			lst--;
			tt--;
		}
		ans = max(ans, i * 2 + tt);
	}
	cout << ans;
} 
