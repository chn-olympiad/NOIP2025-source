#include<bits/stdc++.h>
using namespace std;
const int N=8005;
int n,m,ans,now,a[N];
vector<int> e[N];
bool vis[N];
void dfs(int u){
//	cout<<u<<"?"<<endl;
	vis[a[u]]=true;
	for(int i=0;i<(int)(e[u].size());i++){
		dfs(e[u][i]);
	}
}
void check(){
	now=0;
	for(int i=1;i<=n;i++){
		for(int j=0;j<=n;j++) vis[i]=false;
		dfs(i);
		for(int j=0;j<=n;j++){
			if(vis[j]==false){
				now+=j;
				break;
			}
		}
	}
}
void dfs_build(int i){
	if(i>n){
		check();
		ans=max(ans,now);
		return;
	}
	for(int j=0;j<n;j++){
		a[i]=j;
		dfs_build(i+1);
	}
}
void test1_2(){
	ans=0;
	dfs_build(1);
	cout<<ans<<"\n";
}
void solve(){
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		e[i].clear();
	}
	for(int i=2;i<=n;i++){
		int x;
		cin>>x;
		e[x].push_back(i);
//		cout<<x<<","<<i<<endl;
	}
//	for(int i=1;i<=n;i++){
//		cout<<i<<":";
//		for(int j=0;j<(int)(e[i].size());j++){
//			cout<<e[i][j]<<" ";
//		}
//		cout<<endl;
//	}
	if(n<=7){
		test1_2();
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	int T=1;
	cin>>T;
	while(T--){
		solve();
	}
	return 0;
}
/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3

*/
