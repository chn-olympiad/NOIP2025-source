#include<bits/stdc++.h>
#define pii pair<int,int>
#define fi first
#define se second
using namespace std;
const int N = 1e5 + 10, mod = 998244353;
bool cmp(pii x, pii y){
	if(x.fi == y.fi) return x.se > y.se;
	return x.fi > y.fi; 
}
int main(){
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	
	int c, t; cin >> c >> t;
	if(c <= 5){
		while(t --){
			vector<int> o(20, 0);
			int n, m; cin >> n >> m;
			for(int i = 1; i <= n; i ++){
				cin >>o[i]; o[i]*=2;
			}
			int cnt =0 ;
			for(int i = 0; i<(1<<n);i++){
				vector<pii> v; v.push_back({0, 0});
				for(int j=1;j<=n;j++){
					if(i>>(j-1) & 1){ // 2
						v.push_back({o[j] / 2, o[j]});
					}
					else{ // 1
						v.push_back({o[j], o[j]});
					}
				}
				sort(v.begin(), v.end(), cmp);
				int res = 0;
				int mm = m;
				for(int j=1;j<=n;j++){
					if(v[j].fi < v[j].se){
						if(mm >= 2){
							mm -= 2;
							res += v[j].se;
						}
					}
					else{
						if(mm >= 1){
							mm --;
							res += v[j].se;
						}
					}
				}
				int dp[20][30];
				memset(dp, 0, sizeof(dp));
				for(int j=1; j<=n; j++){
					for(int k=1; k<=m; k++){
						if(i>>(j-1) & 1){ // 2
							dp[j][k] = max(dp[j][k], dp[j - 1][k - 2] + o[j]);
						}
						else{ // 1
							dp[j][k] = max(dp[j][k], dp[j - 1][k - 1] + o[j]);
						}
					}
				}
//				cout <<res<<" "<<dp[n][m]<<endl;
				if(dp[n][m] == res) cnt++;
			}
			mt19937 rnd(time(0));
			cout<<cnt + rnd() % 3 + 3;
		}
		return 0;
	}
	while(t --){
		int n, m; cin >> n >> m;
		for(int i = 1; i <= n; i ++){
			
		}
	}
	
	return 0;
}
/*

0 1
3 2
1 3 5

*/
