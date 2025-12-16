#include<bits/stdc++.h>
using namespace std;
const int maxn = 8009;
int ans = 0, lis[maxn], cnt[maxn];
vector<int>val[maxn];
void dfs(int fa, int u){
	int maxx = -1;
	for(int i = 0;i < val[u].size();i++){
		dfs(u, val[u][i]);
		maxx = max(maxx, lis[val[u][i]]);
	}
	if(maxx == -1){
		lis[u] = cnt[fa];
		cnt[fa]++;
		ans += (lis[u] == 0);
	}
	else{
		lis[u] = maxx + 1;
		ans += lis[u] + 1;
	}
}
int main(){
	freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while(t--){
    	ans = 0;
    	int n, m;
    	cin >> n >> m;
    	memset(lis, 0, sizeof lis);
    	memset(cnt, 0, sizeof cnt);
    	for(int i = 2;i <= n;i++){
    		int fa;
    		cin >> fa;
    		val[fa].push_back(i);
		}
		dfs(0, 1);
		cout << ans << "\n";
		for(int i = 1;i <= n;i++) val[i].clear();
	}
}
