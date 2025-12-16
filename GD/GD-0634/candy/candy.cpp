#include<bits/stdc++.h>
using namespace std;

typedef long long ll;

ll getInt() {
	ll s = 0, f = 1;
	char c = getchar();
	
	while(!isdigit(c)) {
		if (c == '-') f = -1;
		c = getchar();
	} 
	
	while(isdigit(c)) {
		s = s * 10 + c - '0';
		c = getchar();
	}
	
	return s * f;
}


const int N = 1e5 + 10;

const int M = 1e4 + 10;
ll n, m;

ll val[N][2];

ll dp[M][2]; // dp[i][j]: 花i元， 最后一个是j（奇偶）;

int main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	n = getInt();
	m = getInt();
	 
	for (int i = 1; i <= n; ++i) {
		val[i][0] = getInt();
		val[i][1] = getInt();
		
	}
	
	
	for (int i = 1; i <= n; ++i) {
		for (int j = 0; j <= m; ++j) {
			dp[j][1] = max(dp[j][0], dp[j][1]);
			dp[j][0] = INT_MIN;
		}
		for (int j = 1; j <= m; ++j) {
			if (j >= val[i][0])
				dp[j][0] = max(dp[j][0], dp[j - val[i][0]][1] + 1);
			if (j >= val[i][1])
				dp[j][1] = max(dp[j][1], dp[j - val[i][1]][0] + 1);
		}
	}
	
	cout << max(dp[m][1], dp[m][1]) << endl;
	
	fclose(stdin);
	fclose(stdout);
	
	return 0;
}
