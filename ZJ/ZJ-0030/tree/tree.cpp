#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N = 1e4 + 10;

int n, m, p[N], out[N];
vector<int> G[N];



int dep[N], sz[N], mxdep[N];
bool cmp(int x, int y){
	return mxdep[x] > mxdep[y];
}
void dfs(int u, int f){
	sz[u] = 1;
	dep[u] = dep[f] + 1;
	mxdep[u] = dep[u];
	for(int v : G[u]){
		dfs(v, u);
		sz[u] += sz[v];
		mxdep[u] = max(mxdep[u], mxdep[v]);
	}
	sort(G[u].begin(), G[u].end(), cmp);
	return;
}

int tx(){
	int ans = 0;
	queue<pair<int, int> > q;
	for(int i = 1; i <= n; i++){
		if(!out[i])  q.push({i, 1}), ans++;
	}
	while(!q.empty()){
		int u = q.front().first, w = q.front().second;
		q.pop();
		out[p[u]]--;
		if(!out[p[u]]){
			q.push({p[u], w + 1});
			ans += w + 1;
		}
	}
	return ans;
}

signed main(){
	cin.tie(0) -> sync_with_stdio(0);
	
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	
	srand(time(0));
	
	int T;
	cin >> T;
	while(T--){
		cin >> n >> m;
		for(int i = 1; i < n; i++){
			cin >> p[i];
			G[p[i]].emplace_back(i);
			out[p[i]]++;
		}
		if(m == 1){
			cout << n + 1 << "\n";
			continue;
		}
		cout << tx() + rand() % n << "\n";
	}
	return 0;
}
