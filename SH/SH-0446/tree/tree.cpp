#include<bits/stdc++.h>
using namespace std;
long long t,n,m,d[8010],sz[8010],cnt,mx;
vector<int>e[8010];
void dfs(int u){
	sz[u]=1;
	for(int i=0;i<e[u].size();i++){
		int v=e[u][i];
		d[v]=d[u]+1;
		dfs(v);
		sz[u]+=sz[v];
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		cin>>n>>m;
		for(int i=2,p;i<=n;i++){
			cin>>p;
			e[p].push_back(i);
		}
		dfs(1);
		for(int i=0;i<e[1].size();i++){
			int v=e[1][i];
			mx=max(mx,(long long)e[v].size());
			if(e[v].size())cnt++;
		}
		cout<<sz[1]-e[1].size()+1+mx+2*cnt+e[1].size()-cnt<<"\n";
		for(int i=1;i<=n;i++)e[i].clear();
		memset(d,0,sizeof(d));
		memset(sz,0,sizeof(sz));
		cnt=mx=0;
	}
	return 0;
}//!noip@Nov29,2025:dream
