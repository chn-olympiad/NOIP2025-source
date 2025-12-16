#include<bits/stdc++.h>
//#define int long long
using namespace std;
int T;
int n, m;
int f[8010];
vector<int> e[8010];
int dgr[8010];
//int ans;
int cnt[8010];
int ccnt[8010];
//int d[8010];
int dp[8010];
void cntinit(int t) {
	++cnt[t];
	for(int i = 0; i < dgr[t]; i++) {
		cntinit(e[t][i]);
		cnt[t] += cnt[e[t][i]];
	}
}
void ccntinit(int t) {
	int mx = 0;
	ccnt[t] = cnt[t];
	for(int i = 0; i < dgr[t]; i++) {
		ccntinit(e[t][i]);
		mx = max(mx, ccnt[e[t][i]]);
	}
	ccnt[t] += mx;
}
void dfs(int t) {
	int mx = 1, tmp = 0;
	for(int i = 0; i < dgr[t]; i++) {
		dfs(e[t][i]);
	}
	for(int i = 0; i < dgr[t]; i++) {
		tmp = ccnt[e[t][i]];
		for(int j = 0; j < dgr[t]; j++) {
			if(j == i) tmp += cnt[e[t][j]] + 1;
			else tmp += max(dp[e[t][j]], cnt[e[t][j]]);
		}
//		cout << t << ' ' << e[t][i] << ' ' << tmp << endl;
		mx = max(mx, tmp);
	}
	dp[t] = mx;
}
signed main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	cin >> T;
	while(T--) {
		cin >> n >> m;
		for(int i = 1; i <= n; i++) {
			dgr[i] = 0;
			e[i].clear();
//			ans = 0;
			cnt[i] = 0;
			ccnt[i] = 0;
			dp[i] = 0;
		}
		for(int i = 2; i <= n; i++) {
			cin >> f[i];
//			d[i] = d[f[i]] + 1;
			++dgr[f[i]];
			e[f[i]].push_back(i);
		}
		cntinit(1);
		ccntinit(1);
		dfs(1);
//		for(int i = 1; i <= n; i++) cout << dp[i] << ' ';
//		cout << endl;
		cout << dp[1] << endl;
	}
	return 0;
}
/*
1
5 2
1 1 2 2

*/
