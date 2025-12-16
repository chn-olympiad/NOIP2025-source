#include<iostream>
#include <algorithm>
using namespace std;
//25 pts method:BF.

int n,c,t,m,dp[10005],s[5005];

struct Candy{
	int prc,xjb;
}a[5005];

int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin >> c >> t;
	while(t--){
		cin >> n >> m;
		for(int i = 1;i <= n; i++) cin >> s[i];
		int cnt = 0;
		for(int i = 0;i < (1 << n); i++){
			for(int j = 1;j <= n; j++){
				a[j].prc = s[j];
				if(~i & (1 << j - 1)) a[j].xjb = a[j].prc * 2;
				else a[j].xjb = a[j].prc;
			}
			sort(a + 1,a + n + 1,[](Candy a,Candy b){
				if(a.xjb!=b.xjb) return a.xjb > b.xjb;
				return a.prc > b.prc;
			});
			int mtmp = m,ans = 0;
			for(int i = 1;i <= n; i++) if(mtmp >= 2*a[i].prc/a[i].xjb){
				mtmp -= 2*a[i].prc/a[i].xjb;
				ans += a[i].prc;
			}
			for(int i = 1;i <= m; i++) dp[i] = 0;
			for(int i = 1;i <= n; i++){
				for(int j = m;j >= 2*a[i].prc/a[i].xjb; j--)
					dp[j] = max(dp[j],dp[j-2*a[i].prc/a[i].xjb]+a[i].prc);
				//for(int j = 0;j <= 2 * i; j++) cout << dp[j] << " ";
				//cout << endl; 
			}
			cnt += (ans == dp[m]);
			//cout << "when price is " << i << ",greedy:" << ans << ",dp:" << dp[m] << endl;
		}
		cout << cnt << endl;
	}
	
	return 0;
}