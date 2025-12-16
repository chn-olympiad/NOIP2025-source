#include <bits/stdc++.h>
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>
using namespace std;
using namespace __gnu_pbds;
using i64 = long long;
using i128 = __int128;
using splay = tree<int,null_type,less<int>,rb_tree_tag,tree_order_statistics_node_update>;
#define int i64
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n;
	i64 m;
	cin >> n >> m;
	vector<array<int,2>> candy(n);
	vector<array<int,3>> choice;
	vector<int> vis(n);
	for(int i = 0; i < n; i++){
		cin >> candy[i][0] >> candy[i][1];
		choice.push_back({candy[i][0]*2,1,i});//代价，有几个
		choice.push_back({candy[i][1]*2,2,i});//代价，有几个
		choice.push_back({candy[i][0] + candy[i][1],3,i});
	}
	if(m > 10000){
		sort(choice.begin(),choice.end());
		i64 ans = 0;
		for(auto cand : choice){
	//		cout << cand[0] << ' ' << cand[1] << endl;
			if(cand[1] == 3){
				ans += (m / cand[0]) * 2;
				m %= cand[0];
			}else if(cand[1] == 1){
				if(m >= cand[0] / 2){
					m -= cand[0] / 2;
					ans++;
					vis[cand[2]] = 1;
				}
			}else if(vis[cand[2]]){
				if(m >= cand[0] / 2){
					m -= cand[0] / 2;
					ans++;
				}
			}
		}
		cout << ans << endl;
	}
	else{
		vector<i64> dp(m + 1);
		for(int i = 0; i < n; i++){
			for(int j = candy[i][0] + candy[i][1]; j <= m; j++){
				dp[j] = max(dp[j] , dp[j-candy[i][0]-candy[i][1]] + 2);
			}
		}
		for(int i = 0; i < n; i++){
			for(int j = m; j >= candy[i][0]; j--){
				dp[j] = max(dp[j] , dp[j-candy[i][0]] + 1);
			}
		}
		cout << dp[m] << endl;
	}
}
