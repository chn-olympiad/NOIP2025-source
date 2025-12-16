#include <iostream>
#include <algorithm>
#include <vector>
#define int long long

using namespace std;

constexpr int N = 8005;

int T, n, m, x;
int ch[N], ans;

vector<int> edge[N];

void dfs(int u, int fa, int flag){
	ch[u] = 1;
	int siz = edge[u].size();
	if(siz == 1 && flag){
//		cout << u << " 1x\n"; 
		ans++;
		return;
	} 
	int maxx = 0;
	bool f = 1;
	for(int i = 0; i < siz; i++){
		int v = edge[u][i];
		if(v == fa) continue;
		dfs(v, u, f);
		if(edge[v].size() == 1) f = 0;
		ch[u] += ch[v];
		maxx = max(ch[v] + 1, max(maxx, siz));
	}
//	cout << u << " " << maxx << "\n";
	ans += maxx;
}

signed main(){
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	cin >> T;
	while(T--){
		cin >> n >> m;
		for(int i = 1; i <= n; i++) edge[i].clear(), ch[i] = 0;
		ans = 0;
		for(int i = 2; i <= n; i++){
			cin >> x;
			edge[x].emplace_back(i);
			edge[i].emplace_back(x);
		}
		dfs(1, 0, 0);
		cout << ans << "\n";
	}
	return 0;
}
/*
1
13 12
1 1 3 4 5 5 7 7 9 9 6 12

1
5 2
1 1 2 2

1
7 2
1 1 2 2 2 3
*/
