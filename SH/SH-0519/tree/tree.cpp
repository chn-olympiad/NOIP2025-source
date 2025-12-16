#include<iostream>
#include<vector>
#include<cstdio>
#define int long long
using namespace std;

const int maxn = 8e3 + 15;
struct node{
	int par;
	vector<int> s; 
};
vector<node> a; 
vector<int> val;
void give(int root){
	int pa = a[root].par,v = 0;
	for(auto i : a[pa].s){
		if(a[i].s.empty()) val[i] = v++;
	}
}
int dfs(int root){
	int res = 0;
	if(a[root].s.empty()){
		give(root);
		return val[root];
	}
	for(auto son : a[root].s){
		if(val[son] == 0) dfs(son);
	}
	for(auto son : a[root].s){
		res = max(res,val[son]);
	}
	val[root] = res + 1;
	return val[root];
}
void solve(){
	int ans = 0,n,m;
	cin >> n >> m;
	val.resize(n + 1,0);
	a.resize(n + 1);
	for(int i = 2;i <= n;i++){
		int pa;
		cin >> pa;
		a[i].par = pa;
		a[pa].s.push_back(i);
	}
	val[1] = dfs(1);
	for(int i = 1;i <= n;i++){
		if(a[i].s.empty()){
			if(val[i] == 0) ans++;
		}
		else{
			ans += val[i] + 1;
		}
	}
	cout << ans << endl;
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	cin >> t;
	while(t--){
		solve();
	}
	
	fclose(stdin);
	fclose(stdout);
	return 0;
}
