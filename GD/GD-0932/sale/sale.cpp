#include <bits/stdc++.h>
using namespace std;

const int MOD = 998244353, N = 5e4+10;
int n, m;
struct node{
	double a, w;
	int id;
	friend bool operator<(node a, node b){
		if((a.a / a.w) == (b.a / b.w)){
			if(a.a == b.a){
				return a.id < b.id;
			}
			return a.a > b.a;
		}
		return (a.a / a.w) > (b.a / b.w);
	}
}a[N], b[N];
int ans = 0;

void dfs(int dep){
	if(dep == n){
		vector<double> dp(N);
		/*for(int i = 1; i <= n; i++){
			cout << a[i].w << " " ;
		}
		cout << '\n';*/
		int sum = 0;
		int money = m;
		for(int i = 1; i <= n; i++){
			b[i] = a[i];
		}
		sort(b+1,b+1+n);
		for(int i = 1; i <= n; i++){
			if(money >= b[i].w){
				money -= b[i].w;
				sum += b[i].a;
			}
		}
		//cout << sum << '\n';
		for(int i = 1; i <= n; i++){
			for(int j = m; j >= a[i].w; j--){
				dp[j] = max(dp[j], dp[j - b[i].w] + b[i].a);
			}
		}
		//cout << dp[m] << '\n';
		if(dp[m] <= sum){
			ans++;
		}
		return ;
	}
	for(int i = 1; i <= 2; i++){
		a[dep+1].w = i;
		dfs(dep+1);
		a[dep+1].w = 0;
	}
}
void solve(){
	memset(a, 0, sizeof a);
	cin >> n >> m;
	for(int i = 1; i <= n; i++){
		cin >> a[i].a;
		a[i].id = i;
	}
	dfs(0);
	cout << ans << '\n';
	ans = 0;
}

int main(){
	//freopen("sale.in", "r", stdin);
	//freopen("sale.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	int c, T;
	cin >> c >> T;
	while(T--){
		solve();
	} 
	return 0;
}
/*
0 1
3 2
1 3 5
*/
