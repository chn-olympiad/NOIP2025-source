#include<bits/stdc++.h>
using namespace std;

void read(long long &n) {
	long long f = 1,k = 0;
	char c = getchar();
	while(c < '0' || c > '9') {
		if(c == '-') f = -1;
		c = getchar();
	}
	while(c >= '0' && c <= '9') {
		k = (k<<1) + (k << 3) + c - '0';
		c = getchar();
	}
	n = k * f;
}


long long n,m;
struct stu {
	long long x,y;
} a[100900];

long long dp[100090];
long long f[10090][1090];
long long maxn = -1 * INT_MAX;
int main() {
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	read(n);
	read(m);
	for(int i = 1; i <= n; i++) {
		read(a[i].x);
		read(a[i].y);
	}
	for(int i = 1; i <= n; i++) {
		for(int j = min(a[i].x,a[i].y); j <= m; j++) {
			if(j - a[i].x >= 0) {
				if(dp[j] <= dp[j - a[i].x] + 1 && f[j - a[i].x][i] % 2 == 0) {
					f[j][i] = f[j - a[i].x][i] + 1;
					dp[j] = dp[j - a[i].x] + 1;
					maxn = max(maxn,dp[j]);
				}
			}
			if(j - a[i].y >= 0) {
				if(dp[j] <= dp[j - a[i].y] + 1 && f[j - a[i].y][i] % 2 == 1) {
					f[j][i] = f[j - a[i].y][i] + 1;
					dp[j] = dp[j - a[i].y] + 1;
					maxn = max(maxn,dp[j]);
				}
			}
		}
	}

	cout << maxn;
	return 0;
}

