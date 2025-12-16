#include <bits/stdc++.h>
using namespace std;
int t, n, m, f[8005], ans, sum[4005][4005];
int dp[4005][4005];
vector<int> e[8005];
struct node{
	int w, i;
}a[8005];
bool cmp(node x, node y){
	return x.w > y.w;
}
void dfs(int u){
	if(e[u].size() == 0){
		dp[u][0] = 1;
		for(int i = 1; i <= n; i++)sum[u][i] = 1;
		return;
	}
	int k = 0, cnt = 0;
	for(auto v : e[u]){
		dfs(v);
//		cnt[u] = max(cnt[v], cnt[u]);
//		a[++k].w = cnt[v];
//		a[k].i = v;
	}
	for(int i = 1; i <= n; i++){
		k = 0, cnt = 0;
		bool f = 0;
		for(auto v : e[u]){
			cnt += sum[v][i - 1];
			if(dp[v][i - 1])f = 1;
		}
		if(!f)continue;
		for(auto v : e[u]){
			a[++k].w = cnt - sum[v][i - 1] + dp[v][i - 1];
		}
		sort(a + 1, a + k + 1, cmp);
		dp[u][i] = a[1].w + i + 1;
		sum[u][i] = max(dp[u][i], sum[u][i - 1]);
//		printf("%d %d: %d", u, i, dp[u][i]);
	}
//	puts("");
//	ans += cnt[u] + 1;
//	cnt[u] += e[u].size();
//	for(int i = 1; i <= k; i++){
//		sum[a[i].i] = ++cnt[u];
//	}
//	if(u == 1)sum[1] = cnt[1] + 1;
}
//void getsum(int u){
//	if(sum[u] == cnt[u] + 1)ans += sum[u] + 1;
//	else ans += cnt[u] + 1;
//	for(auto v : e[u]){
//		getsum(v);
//	}
//	
//}
int main(){
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	scanf("%d", &t);
	while(t--){
		scanf("%d%d", &n, &m);
		ans = 0;
		memset(dp, 0, sizeof(dp));
		memset(sum, 0, sizeof(sum));
		for(int i = 1; i <= n; i++){
			e[i].clear();
		}
		for(int i = 2; i <= n; i++){
			scanf("%d", f + i);
			e[f[i]].push_back(i);
		}
		dfs(1);
//		getsum(1);
//		for(int i = 1; i <= n; i++){
//			for(int j = 0; j <= n; j++){
//				printf("%d %d: %d %d\n", i, j, dp[i][j], sum[i][j]);
//			}
//		} 
		printf("%d\n", sum[1][n]);
	}
	return 0;
}
