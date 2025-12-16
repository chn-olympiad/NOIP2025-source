#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N = 1e5 + 10, M = 1e7 + 10;
const ll int INF = 1e18;
int n;
ll maxn = 0, m;
ll ci[N][3], dp[M];
int main(){
	
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	
	scanf("%d%lld", &n, &m);
	for(int t = 0; t < n; t ++){
		scanf("%lld%lld", &ci[t][0], &ci[t][1]);
		ci[t][1] += ci[t][0];
	}
	for(int t = 1; t <= N; t ++){
		dp[t] = INF;
	}
	for(int t = 0; t < n; t ++){
		for(int y = 1; y <= M; y ++){
			if(dp[y * 2 - 2] + ci[t][1] <= m){
				maxn = max(maxn, (ll)y * 2);
				dp[y * 2] = min(dp[y * 2], dp[y * 2 - 2] + ci[t][1]);
			}
			else{
				break;
			}
		}
	}
	maxn += 1;
	for(int t = 0; t < n; t ++){
		for(int y = maxn; y >= 1; y --){
			if(dp[y - 1] + ci[t][0] <= m){
				if(y == maxn){
					maxn ++;
				}
				dp[y] = min(dp[y], dp[y - 1] + ci[t][0]);
			}
		}
	}
	for(int t = maxn; t >= 0; t --){
		if(dp[t] <= m){
			printf("%d", t);
			break;
		}
	}
	return 0;
}
