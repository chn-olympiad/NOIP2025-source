#include<bits/stdc++.h>
using namespace std;
constexpr int N=8000;
int f[N]st[N],n,m;
vector<int> g[N];
ll ans=0;
int dfs(int u=0,int depth=0){
	if(dpeth==m) return 1;
	int res=0;
	for(auto i:g[u]){
		resmax(res,dfs(i,depth+1));
	}
	st[u]=res;
	ans+=res;
	return res+1;
}
void run(){
	ans=0;
	cin>>n>>m;
	for(int i=0;i<n-1;++i) {
		cin>>f[i];
		g[f[i]].push_back(i);
	}
	cout<<dfs();
	return 0;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin.tie(0);
	sync_with_stdio(false);
	int t;
	cin>>t;
	while(t--) run();
	return 0;
}
