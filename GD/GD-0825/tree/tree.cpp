#include<bits/stdc++.h>
using namespace std;

void solve(){
	int n,m;
	cin >> n >> m;
	vector<vector<int>> G(n+5);
	for(int i=2;i<=n;i++){
		int x; cin >> x;
		G[i].push_back(x);
		G[x].push_back(i);
	}
	
	if(m==1){
		cout << 2*m << '\n';
		return ;
	}
	
	vector<int> num,vis(n,0);
	
	long long ans = 0;
	vector<set<int>> S(n+5); 
	auto dfs = [&](auto dfs,int now,int pre)->long long{
		long long tans = 0;
		for(auto &to : G[now]){
			if(to == pre) continue;
			tans += dfs(dfs,to,now);
			for(auto &i : S[to]) S[now].insert(i);
		}
		S[now].insert(num[now-1]);
		int mex = 0;
		cout << now << " : ";
		for(auto &i : S[now]){
			cout << i << ' ';
			if(i==mex) mex++;
		}
		cout << '\n';
		tans += mex;
		return tans;
	};
	
	auto pai = [&](auto pai,int x)->void{
		if(x == n+1){
			ans = max(ans,dfs(dfs,1,0));
			for(int i=1;i<=n;i++) S[i].clear();
			return ;
		}
		for(int i=0;i<n;i++){
			if(vis[i]) continue ;
			vis[i] = 1;
			num.push_back(i);
			pai(pai,x+1);
			num.pop_back();
			vis[i] = 0;
		}
	};
	
	pai(pai,1);
	
	cout << ans << '\n';
	
	return ;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T; cin >> T;
	while(T--) solve();
	
	return 0;
}
