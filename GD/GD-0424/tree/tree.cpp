#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N = 8000 + 10;
int T, n, m, x, f[N], a[N];
vector<int>fa[N];
ll ans;
int t[N];
ll getans() {
	ll res = 0;
	for(int i = 1; i <= n; i++) {
		for(int j = 1; j <= n; j++)
			t[j] = 0;
		int cnt = 0;
		for(int k : fa[i])
			t[++cnt] = a[k];
		sort(t + 1, t + cnt + 1);
		int len = unique(t + 1, t + cnt + 1) - t - 1;
		bool q = 0;
		if(t[1] != 0)
			continue;
		for(int j = 1; j <= len; j++){
			if(t[j] > t[j - 1] + 1){
				res += t[j - 1] + 1;
				q = 1;
				break;
			}
		}
		if(!q)
			res += len;
	}
	return res;
}
void dfs(int x) {
	if(x > n) {
		ans = max(ans, getans());
		return;
	}
	for(int i = 0; i <= n; i++) {
		a[x] = i;
		dfs(x + 1);
		a[x] = 0;
	}
}
int main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	cin >> T;
	while(T--) {
		cin >> n >> m;
		ans = 0;
		for(int i = 2; i <= n; i++) {
			cin >> x;
			f[i] = x;
		}
		for(int i = 1; i <= n; i++) {
			ll x = i;
			while(f[x] != 0) {
				fa[x].push_back(i);
				x = f[x];
			}
			fa[1].push_back(i);
		}
		for(int i = 1; i <= n; i++) {
			for(int j : fa[i])
				cout << j << ' ';
			cout << '\n';
		}
		dfs(1);
		cout << ans << '\n';
		for(int i = 1; i <= n; i++)
			fa[i].clear();
	}
	return 0;
}
