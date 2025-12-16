#include <bits/stdc++.h>
using namespace std;
const int N = 8010;
vector <int> dian[N];
int son[N], depth[N], madep[N];
long long ans[N];
int read(){
	int s = 0;
	char ch = getchar();
	while(ch > '9' || ch < '0') ch = getchar();
	while(ch <= '9' && ch >= '0'){
		s = (s << 3) + (s << 1) + (ch ^ 48);
		ch = getchar();
	}
	return s;
}
void dfs_1(int u){
	son[u] = 1;
	madep[u] = depth[u];
	for(int i = 0; i < dian[u].size(); i++){
		int v = dian[u][i];
		depth[v] = depth[u] + 1;
		dfs_1(v);
		madep[u] = max(madep[u], madep[v]);
		son[u] += son[v];
	}
}
void dfs_2(int u, int fa){
	ans[fa] += depth[u] - depth[fa] + 1;
	for(int i = 0; i < dian[u].size(); i++){
		int v = dian[u][i];
		if(i == 0){
			dfs_2(v, fa);
		}
		else{
			dfs_2(v, v);
			if(son[v] * (depth[v] - depth[fa]) > ans[v]){
				ans[fa] += son[v] * (depth[v] - depth[fa]);
			}
			else ans[fa] += ans[v];
		}
	}
}
bool cmp(int x, int y){
	return son[x] == son[y] ? madep[x] > madep[y] : son[x] > son[y];
}
int main()
{
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	int t, n, m;
	cin >> t;
	while(t--){
		cin >> n >> m;
		for(int i = 2, u; i <= n; i++){
			u = read();
			dian[u].push_back(i);
		}
		dfs_1(1);
		for(int i = 1; i <= n; i++){
			sort(dian[i].begin(), dian[i].end(), cmp);
		}
		dfs_2(1, 1);
		cout << ans[1] << "\n";
		memset(ans, 0, sizeof(ans));
		for(int i = 1; i <= n; i++) dian[i].clear();
	}
	return 0;
}
