#include<bits/stdc++.h>
using namespace std;
const int MAXN=8005;
int n,m;
vector<vector<int>> graph;
vector<int> parent;
vector<int> a;
void find(int u){
	if(graph[u].size()>1||u==1){//find leaf
		for(int v : graph[u]){
			if(v==parent[u]) continue;
			find(v);
		}
	}
	u=parent[u];//leaf's father
	int cur=-1,mx=0;
	for(int v : graph[u]){
		if(v==parent[u]) continue;
		if(mx<a[v]&&a[v]!=MAXN) mx=a[v];
		if(a[v]!=MAXN&&(graph[v].size()!=1||u==1)){
			cur=a[v];
			continue;
		}else if(a[v]!=MAXN){
			continue;
		}
		a[v]=++cur;
	}
	a[u]=mx+1;
}
long long ans=0;
vector<bool> vis;
void count(int u){
	if(vis[u]) return ;
	vis[u]=1;
	if(graph[u].size()==1&&u!=1){//it is the leaf
		if(a[u]==0){
			ans+=1;
		}else{
			ans+=0;
		}
		//cout<<u<<" is the leaf.\n";
	}else /*if(graph[u].size()>1||u==1)*/{
		ans=ans+a[u]+1;
		//cout<<"graph["<<u<<"].size()="<<graph[u].size()<<'\n';
	}
	for(int v : graph[u]){
		if(vis[v]) continue;
		count(v);
	}
}
int main() {
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int T;
	cin>>T;
	while(T--){
		cin>>n>>m;
		vis.assign(n+1,false);
		parent.assign(n+1,0);
		a.assign(n+1,MAXN);
		graph.clear();
		graph.resize(n+1);
		for(int i=2,pi;i<=n;i++){
			cin>>pi;
			graph[pi].push_back(i);
			graph[i].push_back(pi);
			parent[i]=pi;
		}
		if(n==1){
			cout<<1<<endl;
			continue;
		}
		ans=0;
		find(1);
		count(1);
		cout<<ans<<endl;
		/*for(int i=1;i<=n;i++){
			cout<<a[i]<<' ';
		}
		cout<<endl;*/
	}
	return 0;
}
