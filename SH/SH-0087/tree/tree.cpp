#include<bits/stdc++.h>
#include<queue>
#include<stack>
#include<map>
#include<vector>
using namespace std;
long long n, m, a[25], fa, ans, t;
vector<long long> s[25], ow[25];
void dfs(long long p){
	ow[p].push_back(a[p]);  
	for(auto v : s[p]){
		dfs(v);
		for(auto u : ow[v]){
			ow[p].push_back(u); 
		}
	}
	sort(ow[p].begin(), ow[p].end());
	ow[p].erase(ow[p].)
	long long pt = 0;
	for(auto v : ow[p]){
		if(pt == v){
			pt++;
		}
	}
	ans += pt;
}
void f(long long p){
	if(p <= n){
		for(int i = 0; i <= n; i++){
			a[p] = i;
			f(p + 1);
		}
	}
	else{
		ans = 0;
		for(int i = 1; i <= n; i++){
			ow[i].clear() ;
		}
		dfs(1);
		fa = max(ans, fa);
	}
}
void solve(){
	scanf("%lld%lld", &n, &m);
	fa = 0;
	for(int i = 1; i <= n; i++){
		s[i].clear();
	}
	for(int i = 2; i <= n; i++){
		long long tmp;
		scanf("%lld", &tmp);
		s[tmp].push_back(i);
	}
	f(1); 
	printf("%lld\n", fa);
}
int main(){
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	scanf("%lld", &t);
	while(t--){
		solve();
	}
	return 0;
} 
