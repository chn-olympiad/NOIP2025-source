#include<iostream>
#include<algorithm>
#include<cstdio>
#include<iomanip>
#include<vector>
#include<map>
#include<stack>
#include<queue>
using namespace std;
#define ll long long
#define lowbit(x) (x&(-x))
#define endl '\n'
#define sf std :: flush
#define DEBUG 1
const int N = 1e3+1,M = 1e4+1;
ll dp[N][M][2][2],x[N],y[N];
int main() {
	ios :: sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    
	int n,m; cin >> n >> m;
	if(m > M){
		cout << 0 << endl;
		return 0;
	}
	for(int i = 1;i <= n;i++) cin >> x[i] >> y[i];
	for(int i = 1;i <= n;i++){
		for(int V = x[i];V <= m;V++){ // 0 x , 1 y
		 	ll p = max(max(dp[i-1][V][0][0],dp[i-1][V][0][1]),max(dp[i-1][V][1][0],dp[i-1][V][1][1]));
		 	ll a = max(dp[i][V-1][0][0],dp[i][V-1][1][0]);
		 	ll b = max(dp[i][V-1][0][1],dp[i][V-1][1][1]);
			dp[i][V][1][0] = dp[i][V][0][0] = max(p,a);
			dp[i][V][1][1] = max(max(p,max(max(dp[i][V-x[i]][0][0],dp[i][V-x[i]][1][0])+1,b)),dp[i][V-x[i]][0][1]+1);
			dp[i][V][0][1] = max(max(p,b),dp[i][max(0,V-y[i])][1][1]+1);
		}
	}
	cout << max(max(dp[n][m][1][0],dp[n][m][1][1]),max(dp[n][m][0][1],dp[n][m][0][0])) << endl;
	cout << sf;
	return 0;
}

