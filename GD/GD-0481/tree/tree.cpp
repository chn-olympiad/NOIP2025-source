#include<iostream>
#include<algorithm>
#include<vector>
using namespace std;
vector<int> g[8001],g2[8001];
int a[8001],deep[8001],ans,b[8001];
int n,m;
void dfs(int id,int dep){
	deep[id]=dep;
	for(int i=0;i<g[id].size();i++){
		if(deep[g[id][i]]==0){
			dfs(g[id][i],dep+1);
		}
	}
}
void dfs2(int root,int id){
	g2[root].push_back(id);
	for(int i=0;i<g[id].size();i++){
		if(deep[id]<deep[g[id][i]]){
			dfs2(root,g[id][i]);
		}
	}
}
void dfs3(int id){
	if(id==n+1){
		int hwh=0;
		for(int i=1;i<=n;i++){
			int l=g2[i].size();
			for(int j=1;j<=l;j++){
				b[j]=a[g2[i][j-1]];
			}
			sort(b+1,b+l+1);
			b[l+1]=-1;
			for(int j=0;;j++){
				if(b[lower_bound(b+1,b+l+1,j)-b]!=j){
					hwh+=j;
					break;
				}
			}
		}
		if(hwh>ans) ans=hwh;
		return;
	}
	//g2[id].size()-1
	for(int i=0;i<n;i++){
		a[id]=i;
		dfs3(id+1);
	}
}
void work(){
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		g[i].clear();
		g2[i].clear();
		deep[i]=0;
	}
	for(int i=2;i<=n;i++){
		int hwh;
		cin>>hwh;
		g[hwh].push_back(i);
		g[i].push_back(hwh);
	}
	dfs(1,1);
	for(int i=1;i<=n;i++){
		dfs2(i,i);
	}
	ans=0;
	dfs3(1);
	cout<<ans<<endl;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	cin>>t;
	while(t--) work();
	return 0;
}
