#include <bits/stdc++.h>
using namespace std;
const int N=8005;
int mod=998244353;
const int N=8005;
vector<int>g[N];
int p[N];
int col[N];
void solve(){
	int n,m;
	cin>>n>>m;
	for(int i=1;i<=n;i++) g[i].clear();
	for(int i=2;i<=n;i++){
		cin>>p[i];
		g[i].push_back(p[i]);
		g[p[i]].push_back(i);
	}
	dfs(1,0);
}
int main(){
	ios::sync_with_stdio;
	cin.tie(0);
	cout.tie(0);
	int c,t;
	cin>>t;
	while(t--){
		solve();
	}
	return 0;
}
/*
10:10 shang ce suo
*/
