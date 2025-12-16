//candy.cpp remember to rename

#include<bits/stdc++.h>
#define int long long
using namespace std;
const int MAXN = 1e5 + 5;
int n, m, x[MAXN], y[MAXN];
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	cin >> n >> m;
	for(int i = 1; i <= n; i++){
		cin >> x[i] >> y[i];
	}
	int pps = 1;
	for(int i = 2; i <= n; i++){
		if(x[pps] + y[pps] > x[i] + y[i]) pps = i;
		else if(x[pps] + y[pps] == x[i] + y[i] && x[pps] < x[i])pps = i;
	}
	vector<pair<int, int>>a;
	vector<int>b;
	for(int i = 1; i <= n; i++) a.push_back({x[i], y[i]});
	sort(a.begin(), a.end());
	int ans = 0, t = 1e18, i = 0;
	for(; i + 1 < (int)a.size(); i += 2){
		if(a[i].first + a[i + 1].first < x[pps] + y[pps]){
			m -= a[i].first + a[i + 1].first;
			ans += 2;
			b.push_back(a[i].second);
			b.push_back(a[i + 1].second);
		}
		else{
			if(i >= 2){
				int s = m + a[i - 1].first;
				if(s / (x[pps] + y[pps]) > m / (x[pps] + y[pps]))
					m += a[i - 1].first, t = a[i - 1].first, ans--;
				else t = a[i].first;
				break;
			}
			t = a[i].first;
			break;
		}
	}
	sort(b.begin(), b.end());
	if(t == 1e18 && (int)a.size() % 2 == 1)t = a.back().first;
	ans += m / (x[pps] + y[pps]) * 2;
	m %= (x[pps] + y[pps]);
	if(m >= t)ans++;
	for(int i = 0; i < (int)b.size(); i++){
		if(m >= b[i])m -= b[i], ans++;
	}
	cout << ans;
}
