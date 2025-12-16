#include<bits/stdc++.h>

#define int long long

#define double long double

#define maxn 200005

#define INF (int)(1e18)

using namespace std;

int T;

int n,m,ans;

int p[8005];

vector<int> z[8005];

int v[15];

int get_ans(){
	
	int tong[15][15];
	
	for(int i = 1;i <= n;++ i){
		
		for(int j = 0;j <= n;++ j) tong[i][j] = 0;
		
	}
	
	for(int i = 1;i <= n;++ i){
		
		tong[i][v[i]] = 1;
		
		int x = p[i];
		
		while(x){
			
			tong[x][v[i]] = 1;
			
			x = p[x];
			
		}
		
	}
	
	int ans = 0;
	
	for(int i = 1;i <= n;++ i){
		
		for(int j = 0;j <= n;++ j){
			
			if(tong[i][j] == 0){
				
				ans += j;
				
				break;
				
			}
			
		}
		
	}
	
	return ans;
	
}

void dfss(int now){
	
	if(now == n + 1){
		
		ans = max(ans,get_ans());
		
	} else {
		
		for(int i = 0;i < n;++ i){
			
			v[now] = i;
			
			dfss(now + 1);
			
		}
		
	}
	
}

int sz[8005],son[8005];

void dfs(int now){
	
	sz[now] = 1;
	
	for(int e : z[now]){
		
		dfs(e);
		
		sz[now] += sz[e];
		
		if(sz[e] > sz[son[now]]) son[now] = e;
		
	}
	
}

void solve(){
	
	cin >> n >> m;
	
	for(int i = 2;i <= n;++ i){
		
		cin >> p[i];
		
		z[p[i]].push_back(i);
		
	}
	
	if(n <= 7){
		
		dfss(1);
		
		cout << ans << "\n";
		
		return ;
		
	}
	
	dfs(1);
	
	int now = 1;
	
	while(now){
		
		ans += sz[now];
		
		now = son[now];
		
	}
	
	cout << ans << "\n";
	
	return ;
	
}

signed main(){

	ios::sync_with_stdio(0);
	
	cin.tie(0);
	
	cout.tie(0);
	
	freopen("tree.in","r",stdin);
	
	freopen("tree.out","w",stdout);
	
	cin >> T;
	
	while(T --) solve();
	
	return 0;

}
/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3
*/
