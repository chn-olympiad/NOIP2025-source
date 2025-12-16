#include<bits/stdc++.h>
#define int long long
using namespace std;
int ans;
const int N = 8; 
int T , n , m;
int a[N];
int tree[N];
int t[N][N];
int cnt[N];
vector<int>G[N];
void f(int x , int fa){
	for(int j = 0 ;j <= n + 1 ;j++){
		t[x][j] = 0;
	}
	for(int i = 0 ;i < G[x].size() ;i++){
		int p = G[x][i];
		if(p == fa) continue;
			f(p , x);
			for(int j = 0 ;j <= n + 1 ;j++){
				t[x][j] += t[p][j];
			}		
	}
	t[x][tree[x]]++;
	for(int i = 0 ;i <= n + 1 ;i++){
		if(t[x][i] == 0){
			cnt[x] = i ;
			break;
		}
	}
	return ;
}
void solve(){ 
	memset(cnt , 0 , sizeof(cnt));
	f(1 , 0);
	int anss = 0;
	for(int i = 1 ;i <= n;i++){
		anss += cnt[i];
	}
	ans = max(ans , anss);
	return ;
}
void dfs(int x ){
	if(x > n){
		solve();
		return ;
	}
	for(int i = 0 ;i <= n;i++){
		tree[x] = i;
		dfs(x + 1);
	}
}
signed main(){
	freopen("tree.in" , "r" , stdin);
	freopen("tree.out" ,"w" , stdout);
	cin >> T ;
	while(T--){
		cin >> n >> m;
		ans = 0;
		memset(G , 0 ,sizeof(G));
		for(int i = 2 ;i <= n ;i++){
			int v;
			cin >> v;
			G[v].push_back(i);
			G[i].push_back(v);
		}
		f(1 , 0);
		dfs(1);
		cout << ans << endl;		
	}
	return 0;
}
