#include <bits/stdc++.h>
#define int long long
#define wwq OI_da_shou_zi_bao_you
using namespace std;

int T, n, m, tmp, res, ans, a[8005];
bool flag[25][25];
vector<int> mp[8005];

void dfs(int x, int fa) {
	flag[x][a[x]] = 1;
	for(auto y : mp[x]) {
		if(y == fa) continue;
		dfs(y, x);
		for(int i = 0;i < n;i ++) {
			flag[x][i] |= flag[y][i];
		}
	}
	for(int i = 0;i < n;i ++) {
		if(!flag[x][i]) {
			res += i;
			return;
		}
	}
	res += n;
	return;
}

void make(int x) {
	if(x > n) {
		memset(flag, 0, sizeof(flag));
		res = 0; dfs(1, 0);
		ans = max(ans, res); return;
	}
	for(int i = 0;i < n;i ++) {
		a[x] = i;
		make(x + 1);
	}
} 

signed main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	cin >> T;
	while(T --) {
		ans = 0;
		memset(a, 0, sizeof(a));
		cin >> n >> m;
		for(int i = 1;i <= n;i ++) {
			mp[i].clear();
		}
		for(int i = 2;i <= n;i ++) {
			cin >> tmp;
			mp[i].push_back(tmp);
			mp[tmp].push_back(i);
		}
		make(1);
		cout << ans << "\n";
	}
	return 0;
}//11:25 da wan 8pts
