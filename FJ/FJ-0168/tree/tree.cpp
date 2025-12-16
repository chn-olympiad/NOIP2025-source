#include<bits/stdc++.h>

#define int long long

using namespace std;

int n, m;
vector<int> edge[8005];

void solve(){
	
	cin>> n >> m;
	for(int i = 1; i <= n; i++){
		int fa;
		cin>> fa;
		edge[fa].push_back(i);
	}
	
	if(m == n - 1){
		cout<< ((n + 2) * n) / 2 << "\n";
		return ;
	}
	
	return ;
}

signed main(){
	
	//ios::sync_with_stdio(0);
	//cin.tie(0);
	
	freopen("tree.in",  "r", stdin); 
	freopen("tree.out", "w", stdout);
	
	int T;
	cin>> T;
	while(T--){
		solve();
	}
	
	return 0;
} 
