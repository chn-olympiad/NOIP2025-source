#include<bits/stdc++.h>
using namespace std;
#define int long long
int n, m, a[2][100005];
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	
	cin>>n>>m;
	bool flag{};
	int minw{1000000005};
	for(int i{1};i<=n;i++){
		cin >> a[1][i] >> a[0][i];
		flag = flag || (a[1][i] != a[0][i]);
		minw = min(minw, a[1][i]);
	}
	if(m<=200){
		array<int, 201> dp{};
		int ans{};
		for(int i{1};i<=n;i++){
			int bundle = a[0][i] + a[1][i];
			for(int p{m};p>=a[1][i];p--){
				for(int j{1};j / 2 * bundle + (j % 2 == 1 ? a[1][i] : 0)<=p;j++){
					int cur = j / 2 * bundle + (j % 2 == 1 ? a[1][i] : 0);
					dp[p] = max(dp[p], dp[p - cur] + j);
					ans=max(ans, dp[p]);
				}
			}
		}
		cout << ans;
		return 0;
	}
	if(!flag){
		cout << m / minw;
		return 0;
	}
	
	return 0;
} 
