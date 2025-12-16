#include <bits/stdc++.h>
#define int long long
constexpr int N = 1e3 + 5;
using namespace std;
int T,n = 0,m = 0,ans = 0,a[N];
map<int,int>mp[N];
vector<int>e[N];
void add(int u,int v){
	e[u].emplace_back(v);
}
int dfs(int u,int f){
//	bool k= 0 ;
//	if(a[1]==3&&a[2]==2&&a[3]==0&&a[4]==0&&a[5]==1)k = 1;
	int res = 0;
	for(auto v : e[u]){
		if(v == f) continue;
		res += dfs(v , u);
	}
	mp[u][a[u]] = 1;
	bool flag = 0;
//	if(k) cout << u << "    DDD\n";
	for(int i = 0; i <= n + 1; i ++){
//		cout << u <<" "<< m <<" " << mp[u][i] << '\n'; 
		if(mp[u][i]){
			mp[f][i] = 1;
		}
		else if(!flag){
			flag = 1;
			res += i;
		}
//		if(k){
//			cout << mp[u][i] << "\n";
//		}
	}
//	if(k) cout << res <<"res\n"; 
	return res;
}
void work(int l){
	if(l > n) {
		for(int i = 1 ; i <= n;  i ++){
			mp[i].clear();
//			cout << a[i] << " ";
		}
//		cout << '\n';
//		cout << dfs(1, 1) << '\n';
		ans = max(ans , dfs(1,1));
		return;
	}
	for(int i = 0 ; i <= n ; i ++){
		a[l] = i;
		work(l + 1);
	}
//	cout << l << '\n'; 
}
signed main(){
	ios::sync_with_stdio(0);cin.tie(0);
	freopen("tree1.in","r",stdin);
//	freopen("tree.out","w",stdout);
	cin >> T;
	while(T--){
		for(int i = 1 ; i <= n ; i ++){
			e[i].clear();
			mp[i].clear();
		}
		ans = 0;
		cin >> n >> m;
		for(int i = 1 ; i <= n ; i ++){
			int x;
			cin >> x;
			add(i + 1, x);
			add(x , i + 1);
		}
		work(1);
//		dfs(1,1);
		cout << ans << '\n';
	}	
	return 0;
} 
