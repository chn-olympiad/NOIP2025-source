#include<bits/stdc++.h>
using namespace std;
const int MAXN = 8005;
bool vis[MAXN];
int t, n, m, ans, p[MAXN], w[MAXN];
vector <int> son[MAXN];
vector <int> leaf_son[MAXN];

void dfs(int x){
	vis[x] = true;
	for (size_t i = 0; i < leaf_son[x].size(); ++i){
		int y = leaf_son[x][i];
		vis[y] = true;
		w[y] = i;
	}
	w[x] = leaf_son[x].size();
	for (size_t i = 0; i < son[x].size(); ++i){
		int y = son[x][i];
		if (vis[y])
			continue;
		dfs(y);
		w[x] = max(w[x], w[y] + 1); 
	}
	ans += w[x] + 1;
	if (leaf_son[x].size())
		++ans;
}

int main(){
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	cin >> t;
	while(t--){
		ans = 0;
		cin >> n >> m;
		p[1] = 1;
		for (int i = 1; i <= n; ++i){
			son[i].clear();
			leaf_son[i].clear();
			vis[i] = false;
			w[i] = 0;
		}
		for (int i = 2; i <= n; ++i){
			cin >> p[i];
			son[p[i]].push_back(i);
		}
		for (int i = 1; i <= n; ++i){
			int x = i;
			for (size_t j = 0; j < son[x].size(); ++j){
				int y = son[x][j];
				if (son[y].size() == 0)
					leaf_son[x].push_back(y);
			}
		}
		dfs(1);
		cout << ans << "\n";
	}
	return 0; 
}
