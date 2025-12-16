#include <bits/stdc++.h>
using namespace std;
int t, n, m, fa[8010], siz[8010], h[8010], f[8010][8010], ans;
vector<int> v[8010];
void dfs(int now){
	int sum = 0;
	for (auto u : v[now])
		dfs(u), h[now] = max(h[now], siz[u]), siz[now] += siz[u], sum += f[u][0];
	f[now][0] = sum + 1, sum = 0, siz[now] ++, h[now] ++;
	for (int i = 1; i < h[now]; i ++){
		for (auto u : v[now])sum += f[u][h[u] - 1];
		f[now][i] = sum + i + 1, sum = 0;
	}
}
int main(){
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin >> t;
	while (t -- && cin >> n >> m){
		for (int i = 1; i <= n; i ++)v[i].clear();
		for (int i = 2; i <= n && cin >> fa[i]; i ++)v[fa[i]].push_back(i);
		memset(h, 0, sizeof(h)), memset(siz, 0, sizeof(siz)),
		memset(f, 0, sizeof(f)), ans = 0, dfs(1);
		/*for (int i = 1; i <= n; i ++)
			for (int j = 0; j < h[i]; j ++)
				cout << f[i][j] << " \n"[j == h[i] - 1];*/
		for (int i = 0; i < h[1]; i ++)ans = max(ans, f[1][i]);
		cout << ans << '\n';
	}
	return 0;
}
