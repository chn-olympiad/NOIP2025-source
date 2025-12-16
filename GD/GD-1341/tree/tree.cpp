#include<bits/stdc++.h>
using namespace std;
const int maxn=45;
int t,n,m,du[maxn];
vector<int>e[maxn];
pair<set<int>,int> dfs(int u){
	if(u==n+1){
		set<int>s;
		s.clear();
		return {s,0};
	}
	set<int>r;
	int maxx=-1;
	for(int i=0;i<=n;i++){
		for(auto v:e[u]){
			auto res=dfs(v);
			res.first.insert(i);
			int cur=0;
			for(auto v:res.first){
//				cout<<v<<" ";	
				if(v!=cur)break;
				cur++;	
			}
			if(cur+res.second>maxx)r=res.first,maxx=cur+res.second;
		}
	}
	return {r,maxx};
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		cin>>n>>m;
		memset(du,0,sizeof du);
		for(int i=1;i<=n+1;i++)e[i].clear();
		for(int i=2,p;i<=n;i++){
			cin>>p;
			e[p].push_back(i);
			du[p]++;
		}
		for(int i=1;i<=n;i++)if(!du[i])e[i].push_back(n+1);
		auto res=dfs(1);
		cout<<res.second<<"\n";
	} 
}
