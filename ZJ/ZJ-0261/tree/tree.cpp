#include<bits/stdc++.h>
#define int long long
const int N = 1e3 + 5;
using namespace std;
vector<int> g[N];
int val[N],T,n,m,mex[N],ans;
bitset<N> f[N];
void dfs(int u,int fa){
	f[u].reset();
	f[u][val[u]] = 1;
	for(int v : g[u]){
		if(v == fa) continue;
		dfs(v,u);
		f[u] |= f[v];
	}
	for(int i = 0; i <= n; i++){
		if(!f[u][i]){
			mex[u] = i;
			break;
		}
	}
}
void pldfs(int pos){
	if(pos == n + 1){
//		for(int i = 1; i <= n; i++) cout << val[i] << " ";
//		cout << endl;
		int res = 0;
		dfs(1,0);
		for(int i = 1; i <= n; i++) res += mex[i];
//		for(int i = 1; i <= n; i++) cout << mex[i] << " ";
//		cout << endl;
		ans = max(ans,res);
		return;
	}
	for(int i = 0; i < n; i++){
		val[pos] = i;
		pldfs(pos + 1);
	}
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin >> T;
	while(T--){
		ans = 0;
		cin >> n >> m;
		for(int i = 2,x; i <= n; i++){
			cin >> x;
			g[x].push_back(i);
		}
		pldfs(1);
		cout << ans << endl;
		for(int i = 1; i <= n; i++) g[i].clear();
	}
	return 0;
}

/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3
*/