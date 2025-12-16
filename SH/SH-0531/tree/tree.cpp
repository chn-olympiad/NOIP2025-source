#include<bits/stdc++.h>

using namespace std;
const int N = 8e4+10;
long long t, n, m, fa[N], d[N], sum[N], ans[N], ans0;//sumi代表以i为父亲的最大 
vector<int> g[N];
inline long long read(){
	char ch = getchar();
	long long x = 0;
	while('0' > ch || '9' < ch) ch = getchar();
	while('0' <= ch && '9' >= ch){
		x = x*10+ch-'0'; ch = getchar();
	}
	return x;
}

void dfs(int dep, int p){
	d[p] = dep; ans[fa[p]]++;
	if(g[p].size() == 0){
		ans[p] = 0;
		return;
	}
	for(int i = 0; i < g[p].size(); i++){
		dfs(dep+1, g[p][i]);
		ans[p] = max(ans[g[p][i]], ans[p]);
	}
	ans0 += ans[p];
	return;
}

int main(){
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	t = read();
	while(t--){
		memset(sum, 0, sizeof(sum)); memset(ans, 0, sizeof(ans));
		n = read(); m = read();
		for(int i = 2; i <= n; i++){
			fa[i] = read();
			g[fa[i]].push_back(i);
		}
//		for(int i = 1; i <= n; i++)
		ans0 = 0;
		dfs(0, 1);
		cout << ans0 << "\n";
//		for(int i = 1; i <= )
	}
	return 0;
}
