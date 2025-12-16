#include <iostream>
#include <vector>
using namespace std;

const int MAXN = 8000;

int n, m;

int fa[MAXN + 5];
vector<int> children[MAXN + 5];

int val[MAXN + 5];
bool used[MAXN + 5][MAXN + 5];
int mex[MAXN + 5];
void calcmex(int node) {
	for(int i = 0; i < n; i++)
		used[node][i] = false;
	for(int u: children[node]) {
		calcmex(u);
		for(int i = 0; i < n; i++)
			used[node][i] |= used[u][i];
	}
	used[node][val[node]] = true;
	mex[node] = -1;
	while(used[node][++mex[node]]);
}

int ans;
void dfs(int i) {
	if(i == n + 1) {
		calcmex(1);
		int curans = 0;
		for(int i = 1; i <= n; i++)
			curans += mex[i];
		ans = max(ans, curans);
		return;
	}
	for(int j = 0; j < n; j++) {
		val[i] = j;
		dfs(i + 1);
	}
}

int main(){
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	
	int t;
	cin >> t;
	while(t--) {
		cin >> n >> m;
		for(int i = 1; i <= n; i++)
			children[i].clear();
		for(int i = 2; i <= n; i++) {
			cin >> fa[i];
			children[fa[i]].push_back(i);
		}
		ans = 0;
		dfs(1);
		cout << ans << endl; 
	}
	
	return 0;
}

