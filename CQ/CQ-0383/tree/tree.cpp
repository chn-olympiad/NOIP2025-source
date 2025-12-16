#include<bits/stdc++.h>
#define ll long long 
using namespace std;
const int N = 8010;
ll read(){
	ll x = 0, f = 1;
	char c = getchar();
	while(c < '0' || c > '9'){
		if(c == '-')
			f = -1;
		c = getchar();
	}
	while(c >= '0' && c <= '9'){
		x = 10 * x + c - '0';
		c = getchar();
	}
	return x * f;
}
void write(ll x){
	if(x < 0){
		x = -x;
		putchar('-');
	}
	if(x <= 9){
		putchar(x + '0');
		return;
	}
	write(x / 10);
	putchar(x % 10 + '0');
}

ll ans = 0;
int n, m, p[N], a[N];
vector<int> e[N];

void dfs(int u){
	for (int i = 0; i < (int)e[u].size(); i++){
		int v = e[u][i];
		dfs(v);
		a[u] = max(a[u], a[v] + 1);
	}
	ans += a[u] + 1;
}

void solve(){
	n = read(), m = read();
	for (int i = 2; i <= n; i++){
		p[i] = read();
		e[p[i]].push_back(i);
	}
	dfs(1);
	write(ans);
	puts("");
}

int main(){
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	int T = read();
	while(T--){
		solve();
	}
}
