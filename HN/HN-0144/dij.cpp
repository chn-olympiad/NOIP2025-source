#include<bits/stdc++.h>
using namespace std;
#define pii pair<int,int>
#define inf INT_MAX
int n,m;
int dis[N];
vector<pii>e[N];
bitset<N>vis;
struct node{
	int v,w;
	friend bool operator<(node x,node y){
		return x.w>y.w;
	}
};
void dij(){
	priority_queue<node>q;
	fill(dis+2,dis+n+1,inf);
	q.push({1,0});
	while(!q.empty()){
		int u=q.top().v;
		q.pop();
		if(vis[u])continue;
		vis[u]=1;
		for(auto pa:e[u]){
			int v=pa.first,w=pa.second;
			if(dis[v]>dis[u]+w){
				dis[v]=dis[u]+w;
				q.push({v,dis[v]});
			}
		}
	}
}
int main(){
	cin>>n>>m;
	for(int i=1;i<=m;i++){
		int u,v,w;
		cin>>u>>v>>w;
		e[u].push_back({v,w});
	}
	dij();
	for(int i=1;i<=n;i++)cout<<dis[i]<<endl;
	return 0;
}