#include<bits/stdc++.h>
using namespace std;

const int N=8e3+5;
int T,n,m,fa[N],sz[N];

vector<int> ed[N];

void dfs(int u){
	for(int i=0;i<ed[u].size();i++){
		int v=ed[u][i];
		if(v!=fa[u]){
			dfs(v);
			sz[u]+=sz[v];
		}
	}
}

int main(){
	
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	
	cin>>T;
	while(T--){
		cin>>n>>m;
		
		sz[1]=1;
		for(int i=2;i<=n;i++){
			cin>>fa[i];
			sz[i]=1;
			ed[i].push_back(fa[i]);
			ed[fa[i]].push_back(i);
		}
		
		dfs(1);
		
		for(int i=1;i<=n;i++){
			ed[i].clear();
		//	cout<<sz[i]<<"\n";
			sz[i]=0;
		}
		cout<<n<<"\n";
	}
	
	return 0;
} 
