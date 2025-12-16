#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N = 8e3 + 10, M = 810;
int T, n, m, ans;
int fa[N], dp[N];
vector<int> roa[N], chs[M];
void dfs(int xn, int ch){
	chs[ch].push_back(xn);
	int nl = roa[xn].size();
	for(int t = 0; t < nl; t ++){
		dfs(roa[xn][t], ch + 1);
	}
	roa[xn].clear();
	return;
}
int main(){
	
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	
	scanf("%d", &T);
	while(T){
		scanf("%d%d", &n, &m);
		ans = 0;
		for(int t = 1; t < n; t ++){
			scanf("%d", &fa[t + 1]);
			roa[fa[t + 1]].push_back(t + 1);
		}
		dfs(1, 0);	
		for(int t = m; t >= 0; t --){
			int yn = 0, nl = chs[t].size();
			while(yn < nl){
				int fs = fa[chs[t][yn]], maxn = 0, zn = 0;
				while(yn < nl and fa[chs[t][yn]] == fs){
					if(dp[chs[t][yn]] == 0){
						zn ++;
					}
					else{
						ans += dp[chs[t][yn]] + 1;
					}
					maxn = max(maxn, dp[chs[t][yn]]);
					yn ++;
				}
				yn --;
				if(maxn > 0){
					dp[fa[chs[t][yn]]] = maxn + zn + 1;
				}
				else{
					dp[fa[chs[t][yn]]] = zn;
					ans ++;
				}
				yn ++;
			}
			chs[t].clear();
		}
		for(int t = 1; t <= n; t ++){
			//cout<<dp[t]<<' ';
			dp[t] = 0;
		}
		printf("%d\n", ans);
		T --;
	}
	return 0;
}
