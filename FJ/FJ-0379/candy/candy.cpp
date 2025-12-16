#include <stdio.h>
#include <vector>
#include <string.h>
#include <algorithm>
#include <iostream>
using namespace std;

const int MAXN = 10e5 + 5; 

vector<pair<int, int> > pairs;
//vector<pair<int, int> > avg_2;
long long n, m; // n: type number, m: money
// Why there is no 64-bit compiler?????? 
int cnt[MAXN];
int dp[MAXN];

int tot[MAXN];

int get_value(int index) {
	if (cnt[index] % 2 == 1) {
		return pairs[index].first;
	} else {
		return pairs[index].second;
	}
}

int main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	
	//scanf("%lld%lld", &n, &m);
	cin >> n >> m;
	pairs.resize(n+1);
	for (int i = 1; i <= n; i++) {
		scanf("%d%d", &pairs[i].first, &pairs[i].second);
		tot[i] = pairs[i].first + pairs[i].second;
		//printf("tot: %d\n", tot[i]);
	}
	
	int min_index;
	int min_value = 0x3f3f3f3f;
	for (int i = 1; i <= n; i++) {
		min_value = min(min_value, tot[i]);
	}
	//printf("min_value: %d", min_value);
	
	long long curr_remain = m;
	long long ans = 0;
	ans = curr_remain / min_value * 2;
	curr_remain %= min_value;
	//printf("ans1:%d\n", ans);
	
	if (curr_remain == 0) {
		printf("%lld", ans);
		return 0;
	}
	
	
	
	for (int i = 1; i <= MAXN; i++) {
		cnt[i]++;
	}
	
	//printf("CURRENT: %d\n", curr_remain);
	long long sum = 0;
	bool signal = false;
	int prev = 0;
	int max_dp = 0;
	int min_v = 0x3f3f3f;
	//printf("%d\n",curr_remain);
	for (int i = 1; i <= n; i++) {
		for (int j = curr_remain; j >= get_value(i); j--) { // expected space
		    //int tmp = j - get_value(i);
			//printf("j: %d,tmp:%d, sum: %d\n", j, tmp, sum);
			if (dp[j] < dp[j - get_value(i)] + get_value(i)) {
				dp[j] = dp[j - get_value(i)] + get_value(i);
				//printf("candy_type: %d, value: %d,dp[j]: %d\n", 
				//		i, get_value(i), dp[j]);
				if (dp[j] >= curr_remain) {
					signal = true;
					//printf("BRK\n");
					break;
				}
				if (dp[j] != prev && dp[j] > max_dp) {
					sum++;
					max_dp = max(max_dp, dp[j]);
					
					//printf("MINV: %d\n", min_v);
				}
				//printf("sum:%d\n",sum);
				cnt[i]++;
				prev = dp[j];
			}
		}
		if (signal) {
			break;
		}
	}
	//printf("DP,currentremain: %d", dp[curr_remain]);
	
	ans += sum;
	printf("%lld", ans);
}
