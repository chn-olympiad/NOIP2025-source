#include<bits/stdc++.h>
using namespace std;
const int N = 8005;
int T,n,m,p[N],sz[N],son[N],ans,res,f[N][N],v[N][N];
vector<int>g[N];
void dfs(int x){
	sz[x] = 1;
	int mx = 0,id = 0;
	for (auto y : g[x]){
		dfs(y);
		sz[x] += sz[y];
		if (mx < sz[y]){
			mx = sz[y];
			id = y;
		}
	}
	son[x] = id;
}
void dfs2(int x){
	if (son[x]) dfs2(son[x]);
	if (g[x].size() == 0){
		ans++;
		res++;
		return ;
	}
	int xx = sz[x] - sz[son[x]];
	if (m <= 2){
		for (auto y : g[x]){
			if (g[y].size() == 1){
				xx -= 2;
				ans += 3;
			}
		}
	}
	res += (xx);
//	cout << x << ' ' << res << endl;
	ans += res;
}
//void dfs3(int x){
//	sz[x] = 1;
//	for (auto y : g[x]){
//		dfs2(y);
//		for (int i = 0;i <= sz[x];i++){
//			for (int j = 0;j <= sz[y];j++){
//				v[x][i+j] = max(v[x][i],v[y][j]+1)
//			}
//		}
//		sz[x] += sz[y];
//	}
//} 
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin >> T;
	while (T--){
		ans = res = 0;
		cin >> n >> m;
		for (int i = 2;i <= n;i++){
			cin >> p[i];
			g[p[i]].push_back(i);
		}
		dfs(1);
		dfs2(1);
		cout << ans << '\n';
		for (int i = 1;i <= n;i++) g[i].clear();
	}
	return 0;
} 
