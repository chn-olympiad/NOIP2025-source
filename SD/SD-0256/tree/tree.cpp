#include<bits/stdc++.h>
#define ll long long

using namespace std;

const int N = 8005;
const int M = 805;

int n, m, p[N], a[N], dep[N];
vector<int> son[N];
bool S[M][N];

void dfs(int x,int fa){
	dep[x] = dep[fa] + 1;
	S[dep[x]][x] = 1;
	
	if(son[x].empty()) return;
	
	for(int v : son[x]){
		if(v == fa)continue;
		dfs(v,x);
	}
	return;
}

void calc(int x, int fa){
	int ma = 0;
	for(int v:son[fa]){
		S[dep[v]][v] = 0;
		ma = max(a[x],ma);
	}
	
	for(int v:son[fa]){
		if(a[v] == 0)a[v] = ma++;
		else a[v] = ++ma;
	}
	
	a[fa] = ma + 1;
}

void init(){
	for(register int i = 1; i <= m ; ++i){
		for(register int j = 1; j <= n ; ++j){
			S[i][j] = 0;
		}
	}
	
	for(register int i = 1; i <= n ; ++i){
		a[i] = 0;
		while(!son[i].empty())son[i].pop_back();
	}
}

void solve(){
	cin >> n >> m;
	
	init();
	
	for(register int i = 1; i <= n ; ++i){
		cin >> p[i];
		son[p[i]].emplace_back(i);
	}
	
	if(m == 2){
		cout<< (n-1)+2 <<'\n';
		return ;
	}
	
	dep[0] = -1;
	dfs(1,0);
	
	for(register int d = m; d >= 0 ; --d){
		for(register int i = 1; i <= n ; ++i){
			if(S[d][i]){
				calc(i,p[i]);
			}
		}
	}
	
	ll sum = 0;
	for(register int i = 1; i <= n ; ++i){
		sum += a[i];
	}
	cout << sum <<'\n';
	return ;
}

int main(){
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	cin.tie(0)->sync_with_stdio(0);
	cout.tie(0)->sync_with_stdio(0);
	
	int t;
	cin >> t;
	while(t--){
		solve();
	}
	
	
	return 0;
} 
