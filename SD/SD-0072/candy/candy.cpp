#include<bits/stdc++.h>
#define int long long
#define ll long long
#define PII pair<int, int>
#define Kg putchar(' ')
#define Ed putchar('\n')
//bool __begin__;
using namespace std;
const ll N = 1e5 + 10, inf = 1e9, INF = 1e18;
template<class T> void read(T &x){x = 0;int f = 1;char ch = getchar();for(; ch < '0' || ch > '9'; ch = getchar()){if(ch == '-'){f = -1;}}for(; ch >= '0' && ch <= '9'; ch = getchar()){x = (x << 3) + (x << 1) + (ch ^ 48);}x *= f;}
template<class T> void print(T x){if(x < 0){putchar('-'), print(-x);}else if(x < 10){putchar(x ^ 48);}else{print(x / 10), putchar((x % 10) ^ 48);}}
int n, m, x[N], y[N], mn = INF;
int ans;
//bool __end__;
signed main(){
//	printf("%lldMb\n", (ll)(&__begin__ - &__end__) >> 20);
//	freopen("candy6.in", "r", stdin);
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	read(n), read(m);
	for(int i = 1; i <= n; i++){
		read(x[i]), read(y[i]);
		mn = min(mn, x[i] + y[i]);
	}sort(x + 1, x + n + 1);
	ans = m / mn * 2;
	for(int i = 1; i <= n; i++){
		m -= x[i];
		if(m < 0) break;
		ans = max(ans, i + m / mn * 2);
	}print(ans);
	return 0;
}

