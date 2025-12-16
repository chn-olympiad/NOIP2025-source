#include <bits/stdc++.h>
#define LL long long
using namespace std;

const int MOD = 998244353;

const int MXN = 5e4+5;
LL n, m;
int c, t;
LL dp[15][35];
LL a[MXN];
LL w[MXN];
int num[MXN];

int ans;

bool cmp(int x, int y){
	if ((1LL) * a[x] * w[y] == (1LL) * a[y] * w[x]){
		if (a[x] == a[y]){
			return x < y;
		}
		return a[x] > a[y];
	}
	return (1LL) * a[x] * w[y] > (1LL) * a[y] * w[x];
}


void dfs(int k){
	if (k == n+1){
		int candynum;
		LL mm = m;
		LL ans1 = 0;
	
		dp[0][0] = 0;
		/*for (int i = 1; i <= n; i++){
			cout<<a[i]<<" ";
		}
		cout<<"\n";
		for (int i = 1; i <= n; i++){
			cout<<w[i]<<" ";
		}
		cout<<"\n";*/
		memset(dp, 0, sizeof(dp));
		for (int i = 1; i <= n; i++){
			for (int j = m; j >= 0; j--){
				if (j - w[i] >= 0){
					dp[i][j] = max(dp[i][j], dp[i-1][j-w[i]] + a[i]);
					//cout<<dp[i][j]<<"\n";
				}
			}
		}
		sort(num+1, num + 1 + n, cmp);
		for (int i = 1; i <= n; i++){
			candynum = num[i];
			if (mm >= w[candynum]){
				mm -= w[candynum];
				ans1 += a[candynum];
			}
		}
		//cout<<ans1<<" "<<dp[n][m]<<"\n";
		if (ans1 >= dp[n][m] ){
			ans++;
			ans = ans % MOD;
		}
		return;
	}
	w[k] = 1;
	dfs(k+1);
	w[k] = 2;
	dfs(k+1);
}

int main(){
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	cin>>c>>t;
	while (t){
		t--;
		ans = 0;
		cin>>n>>m;
		memset(a, 0, sizeof(a));
		memset(w, 0, sizeof(w));
		for (int i = 1; i <= n; i++){
			cin>>a[i];
			num[i] = i;
		}
		dfs(1);
		cout<<ans<<"\n";
	}
	
	return 0;
}

