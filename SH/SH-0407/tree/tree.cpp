#include<bits/stdc++.h>
using namespace std;
#define int long long
#define N 8010
int p[N], num[N];
vector<int>g[N];
int ans = 0;
void dfs(int now) {
	int cnt = 0;
	for(int i = 0; i < g[now].size(); i++) {
		int nxt = g[now][i];
		if(g[nxt].size() == 0) {
			num[nxt] = cnt;
			cnt++;
		}
		dfs(nxt);
		num[now] = max(num[now], num[nxt] + 1);
	}
	if(g[now].size() == 0 && num[now] == 0) ans++;
	if(g[now].size() != 0) ans += num[now] + 1;
	// printf("%lld %lld\n", now, ans);
}
int n, m, aans;
int cnt[10][10], ccnt[10][10];
void dfs3(int now) {
	for(int i = 0; i < g[now].size(); i++) {
		int nxt = g[now][i];
		dfs3(nxt);
		for(int j = 0; j < n; j++) {
			ccnt[now][j] += ccnt[nxt][j];
		}
	}
	for(int i = 0; i <= n; i++) {
		if(ccnt[now][i] == 0) {
			aans += i;
			break;
		}
	}
}
void dfs2(int now) {
	if(now == n + 1) {
		aans = 0;
		for(int i = 1; i <= n; i++) {
			for(int j = 0; j < n; j++) {
				ccnt[i][j] = cnt[i][j];
			}
		}
		dfs3(1);
		ans = max(ans, aans);
		return;
	}
	for(int i = 0; i < n; i++) {
		cnt[now][i]++;
		dfs2(now + 1);
		cnt[now][i]--;
	}
}
signed main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	int t;
	scanf("%lld", &t);
	while(t--) {
		scanf("%lld%lld", &n, &m);
		for(int i = 1; i <= n; i++) {
			num[i] = 0;
			g[i].clear();
		}
		for(int i = 2; i <= n; i++) {
			scanf("%lld", &p[i]);
			g[p[i]].push_back(i);
		}
		if(n <= 7) {
			ans = 0;
			dfs2(1);
			printf("%lld\n", ans);
		}
		else {
			ans = 0;
			dfs(1);
			printf("%lld\n", ans);
		}
	} 
}
