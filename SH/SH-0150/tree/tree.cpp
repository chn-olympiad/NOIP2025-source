#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=8e3+5;
vector<int>e[N];
int n,m;
int dep[N];
void dfs(int x,int fa){
	dep[x]=dep[fa]+1;
	for(int i=0;i<e[x].size();i++){
		int y=e[x][i];
		if(y==fa)continue;
		dfs(y,x);
	} 
}
void dfs2(int x,int fa){
	dep[x]=dep[fa]-1;
	for(int i=0;i<e[x].size();i++){
		int y=e[x][i];
		if(y==fa)continue;
		dfs2(y,x);
	} 
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;cin>>t;
	while(t--){
		cin>>n>>m;
		for(int i=0;i<=n;i++)e[i].clear();
		memset(dep,0,sizeof dep);
		for(int i=2;i<=n;i++){
			int x;cin>>x;
			e[x].push_back(i);
		}
		dfs(1,0);
		int depp=0;
		for(int i=1;i<=n;i++)depp=max(dep[i],depp);
		memset(dep,0,sizeof dep);
		dep[0]=depp+1;
		dfs2(1,0);
		int cnt=0;
		for(int i=1;i<=n;i++)cnt+=dep[i];
		cout<<cnt<<'\n';
	}
	return 0;
}
