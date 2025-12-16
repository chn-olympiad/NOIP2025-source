#include <bits/stdc++.h>
using namespace std;

int T,n,m,a[45],s[45][45],ans;
vector<int> g[45];
int fff(int x) {
	int sum = 0,p = 0;
	for (int i = 0;i < n;i++) s[x][i] = 0;
	s[x][a[x]] = 1;
	for (auto y:g[x]) {
		sum += fff(y);
		for (int i = 0;i < n;i++) s[x][i] += s[y][i];
	}
	while (p < n && s[x][p]) p++;
	return sum + p;
}
void dfs(int step) {
	if (step > n) {ans = max(ans,fff(1));return;}
	for (int i = 0;i < n;i++) {a[step] = i;dfs(step + 1);}
}

int main() {
	ios::sync_with_stdio(0);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin >> T;
	while (T--) {
		cin >> n >> m;
		for (int i = 1;i <= n;i++) g[i].clear();
		for (int i = 2;i <= n;i++) {
			int fa;
			cin >> fa;
			g[fa].push_back(i);
		}
		ans = 0;
		dfs(1);
		cout << ans << endl;
	}
	return 0;
}