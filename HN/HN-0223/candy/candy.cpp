#include<bits/stdc++.h>

using namespace std;

struct abc{
	int a, b;
}w[100101];

int n, v[100101];
long long m, dp[1010001];
long long ans = -1;

void dfs(int g, long long val, long long wei, bool f){
	if (wei > m) {
		return ;
	}
	ans = max(ans, val);
	if (!f) dfs(g, val + v[g], wei + w[g].a, 1);
	if (f) dfs(g, val + v[g], wei + w[g].b, 0);
	dfs(g + 1, val, wei, 0);
	return ;
}

int main(){
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	cin >> n >> m;
	bool uuu = 0;
	for(int i = 1; i <= n; i++){
		cin >> w[i].a >> w[i].b;
		if (w[i].a != w[i].b){
			uuu = 1;
		}
		v[i] = 1;
	}
	if (uuu){
		dfs(1, 0, 0, 0);
		cout << ans;
		return 0;
	}
	for(int i = 1; i <= n; i++){
		int x = 0, ww;
		for(int j = w[i].a; j <= m; j++){
			if (x == 0) ww = w[i].a;
			else ww = w[i].b;
			ww = w[i].b;
			if (j - ww >= 0){
				if (dp[j - ww] + v[i] >= dp[j]){
					x++;
				}
				dp[j] = max(dp[j], dp[j - ww] + v[i]);
			}
		}
	}
	for(int i = 0; i <= m; i++){
		ans = max(ans, dp[i]);
	}
	cout << ans;
	return 0;
}
/*

*/
