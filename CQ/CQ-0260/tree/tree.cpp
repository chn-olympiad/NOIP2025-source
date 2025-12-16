#include <bits/stdc++.h>
#define maxn 8005
using namespace std;
int T,n,m,x,dp[25][1<<18],tmp[1<<18],ans;
vector<int> v[maxn];
void dfs(int x){
	memset(dp[x],-0x3f,sizeof(dp[x])),dp[x][0] = 0;
	for (int i = 0;i < n;i++) dp[x][1<<i] = 0;
	for (int i : v[x]){
		dfs(i);
		memcpy(tmp,dp[x],sizeof(tmp));
		for (int j = 0;j < (1<<n);j++){
			if (dp[x][j] < 0) continue; 
			for (int k = 0;k < (1<<n);k++){
				tmp[j|k] = max(tmp[j|k],dp[x][j]+dp[i][k]);
			}
		}
		swap(dp[x],tmp);
	}
	for (int i = 1;i <= n;i++) dp[x][(1<<i)-1] += i;
}
signed main(){
	#ifndef LOCAL
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	#endif
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0); 
	cin >> T;
	while (T--){
		cin >> n >> m;
		for (int i = 1;i <= n;i++) v[i].clear();
		for (int i = 2;i <= n;i++){
			cin >> x;
			v[x].push_back(i);
		}
		dfs(1),ans = 0;
		for (int i = 0;i < (1<<n);i++)
			ans = max(ans,dp[1][i]);
		cout << ans << "\n";
	}
	cerr << "\n" <<clock();
	return 0;
}
