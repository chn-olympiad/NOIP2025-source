#include <iostream>
using namespace std;
#define ll long long
pair<long long,long long> a[1002];
ll dp[1002][10002];
int cnt[1002][10002];
ll m;
bool ca = 1,cb = 1;
int n;
int dfs(int d,int cm){
	if (cm > m) return -10000;
	if (d == n){
		int ans = 0,cnxt = 0;
		while (1){
    		if (cnxt > m - cm) break;
    		ans++;
    		if (ans % 2 == 1){
    			cnxt += a[n].first;
			}
			else cnxt += a[n].second;
		}
		return ans - 1;
	}
	int cans = 0;
	for (int i = 0;i <= m;i++){
		int ans = 0,cnxt = 0;
		while (1){
    		if (cnxt > i) break;
    		ans++;
    		if (ans % 2 == 1){
    			cnxt += a[d].first;
			}
			else cnxt += a[d].second;
		}
		cans = max(cans,ans - 1 + dfs(d + 1,cm + i));
//		if (d == 1) cout << ans - 1 + dfs(d + 1,cm + i) << endl;
	}
	return cans;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d %lld",&n,&m);
	for (int i = 1;i <= n;i++){
		scanf("%lld %lld",&a[i].first,&a[i].second);
//		cout << a[i].first << ' ' << a[i].second << endl;
        if (a[i].first != a[i].second){
        	ca = 0;
		}
		if (a[i].first < a[i].second){
			cb = 0;
		}
    }
    if (ca){
    	for (int i = 1;i <= n;i++){
    		for (int j = 1;j <= m;j++){
    			if (j - a[i].first >= 0){
    				dp[i][j] = max(dp[i - 1][j],dp[i][j - a[i].first] + 1);
				}
				else dp[i][j] = dp[i - 1][j];
			}
		}
		cout << dp[n][m];
		return 0;
	}
    if (n == 1){
    	int cnxt = 0;
    	int ans = 0;
    	while (1){
    		if (cnxt > m) break;
    		ans++;
    		if (ans % 2 == 1){
    			cnxt += a[1].first;
			}
			else cnxt += a[1].second;
		}
		cout << ans - 1;
		return 0;
	}
	else if (n == 2){
		int ans = 0;
		for (int i = 0;i <= m;i++){
			int cnxt = 0,ans1 = 0,ans2 = 0;
			while (1){
    			if (cnxt > i) break;
    			ans1++;
    			if (ans1 % 2 == 1){
    				cnxt += a[1].first;
				}
				else cnxt += a[1].second;
	    	}
	    	cnxt = 0;
	    	while (1){
    			if (cnxt > m - i) break;
    			ans2++;
    			if (ans2 % 2 == 1){
    				cnxt += a[2].first;
				}
				else cnxt += a[2].second;
	    	}
	    	ans = max(ans,ans1 + ans2 - 2);
		}
		cout << ans;
		return 0;
	}
	else if (n <= 10){
	    cout << dfs(1,0);
	    return 0;
	}
	printf("%lld",dp[n][m]);
}