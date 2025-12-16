#include<bits/stdc++.h>
#define ll long long
#define ull unsigned long long

using namespace std;

const ll N = 1e5 + 10, inf = 1e17;

const ull mod = 18446744073709551616;

ll read() {
	char c = getchar(); ull x = 0, s = 1;
	while(!isdigit(c)) {if(c == '-') s = -1; c = getchar();}
	while(isdigit(c)) x = (x << 3) + (x << 1) + (c ^ 48), c = getchar();
	return s * x;
}

ll sum[N], a[N], st[N][22], lg[N];

ll gt(int x, int y) {
	return sum[y] - sum[x - 1];
}

void pre(int n) {
	for(int i = 1; i <= n; ++i) st[i][0] = sum[i];
	for(int j = 1; j <= lg[n]; ++j) 
		for(int i = 1; i <= n - (1 << j) + 1; ++i)
		    st[i][j] = max(st[i][j - 1], st[i + (1 << (j - 1))][j - 1]); 
}

ll get_max(int l, int r) {
	int k = lg[r - l + 1];
	return max(st[l][k], st[r - (1 << k) + 1][k]);
}

int main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
    lg[0] = -1;
	for(int i = 1; i < N; ++i)  lg[i] = lg[i >> 1] + 1;
	int n = read();
	for(int i = 1; i <= n; ++i) {
		a[i] = read();
		sum[i] = sum[i - 1] + a[i];
	}
	pre(n);
	int q = read();
	ull res = 0;
	while(q -- ) {
		int l = read(), r = read();
		
		for(int i = 1; i <= n; ++i) {
		    ull ans = -inf;
		    for(int j = i ; j >= i - r + 1; --j) {
		    	int upp = r - (i - j + 1) + i;
		    	int low = l - (i - j + 1) + i;
		    	low = max(low, i);
		    	upp = min(n, upp);
		    	ans = max(ans, gt(j, i) + get_max(low, upp) - sum[i]);
			}
			ull tmp = 1ll * i * ans + mod;
			res ^= tmp;
		}
		cout << res << "\n";
	}
	
	return 0;
}



