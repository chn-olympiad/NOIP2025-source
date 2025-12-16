#include<bits/stdc++.h>
const int N = 8000 + 5;
int n,m,ans,d[N],a[N],p[N];
std::vector<int> g[N];
std::vector<int> s[N];
void getd(int u,int fa){
	for (int v : g[u])
		if (v != fa){
			d[v] = d[u] + 1;
			getd(v,u);
		}
}
void gets(int u,int fa){
	s[u].push_back(a[u]);
	for (int v : g[u])
		if (v != fa){
			gets(v,u);
			for (int i : s[v]) s[u].push_back(i);
		}
}
void dfs(int x){
	if (x > n){
		for (int i = 1;i <= n;i++) s[i].clear();
		gets(1,-1);
		int sum = 0;
		for (int i = 1;i <= n;i++){
			std::sort(s[i].begin(),s[i].end());
			auto TMP = std::unique(s[i].begin(),s[i].end());
			s[i].erase(TMP,s[i].end());
			int mex = s[i].size();
			for (int j = 0;j < s[i].size();j++)
				if (s[i][j] != j){
					mex = j;
					break;
				}
			sum += mex;
		}
		ans = std::max(ans,sum);
		return;
	}
	for (a[x] = 0;a[x] <= n;a[x]++) dfs(x + 1);
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	std::cin.tie(0)->sync_with_stdio(0);
	int t;
	for (std::cin >> t;t--;){
		std::cin >> n >> m;
		for (int i = 1;i <= n;i++) g[i].clear();
		for (int i = 2;i <= n;i++){
			std::cin >> p[i];
			g[i].push_back(p[i]);
			g[p[i]].push_back(i);
		}
		d[1] = 0;getd(1,-1);
		ans = 0;dfs(1);
		std::cout << ans << '\n';
	}
	return 0;
}
