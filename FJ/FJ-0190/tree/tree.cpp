#include<bits/stdc++.h>
using namespace std;
const int N=8001;
int t,n,m,w[N];
long long ans;
vector<int>adj[N];
int dfs(int x){
	w[x]=1;
	long long est=0,wt,lf=0;
	for(auto cur:adj[x]){
		if(adj[cur].empty()){
			w[x]++;lf++;continue;
		}
		wt=dfs(cur);
		w[x]+=wt;
		est=max(est,wt);
	}
	if(lf==(int)adj[x].size())	ans+=lf+2;
	else	ans+=est+lf+1;
	return w[x];
}
int main(){
	ios::sync_with_stdio(0);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		cin>>n>>m;ans=0;
		for(int i=1;i<=n;i++)
			adj[i].clear();
		int fa;
		for(int i=2;i<=n;i++){
			cin>>fa;
			adj[fa].push_back(i);
		}
		dfs(1);
		cout<<ans;
	}
	return 0;
}
