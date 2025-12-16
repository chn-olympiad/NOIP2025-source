#include<iostream>
#include<vector>
#include<set> 
using namespace std;
int t,n,m;
int p[8001];
vector<int> edge[8001];
int val[8001],ans;
set<int> se[8001];
int dfs2(int id){
	se[id].insert(val[id]);
	int ans=0;
	for(auto i:edge[id]){
		ans+=dfs2(i);
		if(se[id].size()<se[i].size()){
			swap(se[id],se[i]);
		}
		for(auto j:se[i])se[id].insert(j);
		se[i].clear();
	}
	int mex=0;
	while(se[id].count(mex))mex++;
	ans+=mex;
	return ans;
}
void dfs(int idx){
	if(idx==n+1){
		ans=max(dfs2(1),ans);
		se[1].clear();
		return ;
	}
	for(val[idx]=0;val[idx]<n;val[idx]++){
		dfs(idx+1);
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		cin>>n>>m;
		for(int i=2;i<=n;i++){
			cin>>p[i];
		}
		if(m==n-1){
			cout<<n*(n+1)/2<<'\n';
			continue; 
		}
		else if(m==1){
			cout<<n+1<<'\n';
			continue;
		}
		for(int i=2;i<=n;i++){
			edge[p[i]].push_back(i);
		}
		ans=0;
		dfs(1);
		cout<<ans<<'\n';
		for(int i=1;i<=n;i++){
			vector<int>().swap(edge[i]);
		}
	}
	return 0;
}
