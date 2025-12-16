#include<bits/stdc++.h>
using namespace std;
bool cmp(int a, int b){
	return a > b;
}
int two(vector<int> k, int n, int m, int times, vector<int> pri){
	if(times >= n){
		vector<int> p;
		for(int i = 0; i < n; i ++){
			p.push_back(k[i] / pri[i]);
		}
		sort(p.begin(), p.end(), cmp);
		int u = 0, an = 0;
		while(m > 0){
			m -= pri[u];
			an += k[u];
			u ++;
		}
		vector<vector<int>> dp(n + 1, vector<int>(m + 1, 0));
		for(int i = 1; i <= n; i ++){
			for(int j = 1; j <= m; j ++){
				if(j >= pri[i]){
					dp[i][j] = max(dp[i - 1][j], dp[i - 1][j - pri[i - 1]] + k[u - 1]);
				}
			}
		}
		cout << dp[n][m] << " " << an << endl;
		return (int)(dp[n][m] == an);
	}else{
		pri[times] = 1;
		int a = two(k, n, m, times + 1, pri);
		pri[times] = 2;
		int b = two(k, n, m, times + 1, pri);
		return a + b;
	}
	return 0;
}
int main(){
	freopen("sale1.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	int c, T;
	cin >> c >> T;
	while(T--){
		vector<int> k;
		int n, m;
		cin >> n >> m;
		for(int i = 0; i < n; i ++){
			int q;
			cin >> q;
			k.push_back(q);
		}
		vector<int> pri(n, 0);
		cout << two(k, n, m, 0, pri) << endl;
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
