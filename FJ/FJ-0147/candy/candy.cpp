#include<bits/stdc++.h>
#define int long long
#define INF 1e12
using namespace std;

const int N = 1e6 + 10;

int T;

int ans;
int n, m;
int x[N], y[N];
int s, t;

int read(){
	int x = 0, f = 1;
	char ch = getchar();
	while(ch < '0' || '9' < ch){
		if(ch == '-') f = -1;
		ch = getchar();
	}
	while('0' <= ch && ch <= '9'){
		x = x * 10ll + ch - '0';
		ch = getchar();
	}
	
	return f * x;
}

void solve(){
	x[0] = y[0] = INF;
	n = read(), m = read();
	for(int i = 1; i <= n; ++i){
		x[i] = read(), y[i] = read();
		if(x[t] + y[t] > x[i] + y[i]) t = i;
		if(x[t] + y[t] == x[i] + y[i] && x[t] < x[i]) t = i;
	}
	t = x[t] + y[t];

	sort(x + 1, x + 1 + n);
	for(int i = 1; i <= n; ++i) s += x[i], ans = max(ans, i + (m - s) / t * 2ll);
	printf("%lld\n", ans);
}

signed main(){
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	
	T = 1;
//	T = read();
	while(T--) solve();
	return 0;
}


/*
5 40
1 100
2 100
3 100
7 100
10 4

至多一个xy被重复拿? tick
01背包外挂完全背包 
考虑用3个及以上的值替换t
*/
