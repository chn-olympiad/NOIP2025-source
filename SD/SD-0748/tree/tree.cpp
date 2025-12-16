#include<bits/stdc++.h>
using namespace std;
const int maxn=8100;
int t,n,m,p[maxn],dep[maxn];
vector<int> ma[maxn];
int dfs(int x){
	int maxx=0,ans=0;
	if(dep[x]==1){
		if(ma[x].size()==0) return 0;
		return ma[x].size()+1;
	}
	for(int u:ma[x]){
		dep[u]++;
		maxx=max(maxx,dfs(u));
		ans+=dfs(u)+1;
	}
	return ans+maxx+1;
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		cin>>n>>m;memset(dep,0,sizeof dep);
		for(int i=2;i<=n;i++){
			cin>>p[i];
			ma[p[i]].push_back(i);
		}
		if(m==2){
			cout<<dfs(1)<<'\n';
		}
		for(int i=1;i<=n;i++){
			ma[i].erase(ma[i].begin(),ma[i].end());
		}
	}
	return 0;
}


