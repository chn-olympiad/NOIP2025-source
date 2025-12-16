#include<bits/stdc++.h>
using namespace std;
int p[8005];
bool vis[8005];
long long ans=0;
vector<int> e[8005];
int dfs(int p){
	vis[p]=1;
	int cnt=0;
	for(int x:e[p]){
		cnt+=dfs(x);
	}ans+=cnt;
	return cnt;
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	cin>>t;
	while(t--){
		memset(vis,0,sizeof vis);
		ans=0;
		vector<int> ep[8005];
		e.clear();
		int n,m;
		cin>>n>>m;
		for(int i=2;i<=n;i++){
			int p;
			cin>>p;
			e[p].push_back(i);
		}
		for(int i=1;i<=n;i++){
			if(!vis[i]){
				dfs(i);
			}
		}
		cout<<ans;
	}
	return 0;
	   
}


