#include<bits/stdc++.h>

using namespace std;

struct abc{
	long long id, val, f;
	double c;
}a[10001], b[10001];

long long t, n, m;
long long dp[100101];
long long ans;

bool cmd(abc a, abc b){
	if (a.c > b.c){
		return true;
	}else if (a.c == b.c){
		if (a.val > b.val){
			return true;
		}else if (a.val == b.val){
			return a.id < b.id;
		}
	}
	return false;
}

void dfs(int g){
	if (g == n){
		int c = 0; 
		double mm = m;
		for(int i = 0; i < n; i++){
			b[i].c = a[i].c;
			b[i].f = a[i].f;
			b[i].id = a[i].id;
			b[i].val = a[i].val;
		}
		sort(b, b + n + 1, cmd);
		for(int i = 0; i < n; i++){
			if (mm - b[i].f < 0) continue;
			c += b[i].val;
			mm -= b[i].f;
		}
		for(int i = 0; i < n; i++){
			for(int j = 0; j <= m; j++){
				dp[j] = 0;
			}
		}
		for(int i = 0; i < n; i++){
			for(int j = m; j >= b[i].f; j--){
				dp[j] = max(dp[j], dp[j - b[i].f] + b[i].val);
			}
		}
		if (c >= dp[m]) ans++;
		ans %= 998244353;
		return ;
	}
	a[g].c = a[g].val;
	a[g].f = 1;
	dfs(g + 1);
	a[g].c = double(a[g].val) / 2.00;
	a[g].f = 2;
	dfs(g + 1);
	a[g].f = 1;
	return ;
}

int main(){
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	int qwertyuiop;
	cin >> qwertyuiop >> t;
	while(t--){
		ans = 0;
		cin >> n >> m;
		for(int i = 0; i < n; i++){
			cin >> a[i].val;
			a[i].id = i;
		}
		dfs(0);
		cout << ans << '\n';
	}
}
