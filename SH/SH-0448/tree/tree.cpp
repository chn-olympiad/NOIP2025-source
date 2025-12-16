#include<bits/stdc++.h>
using namespace std;
int ans=0,n,m;
vector<int> e[1009];
void dfs(int i,int dep){
	ans+=m-dep+1;
	for(int j=0;j<e[i].size();j++)
		dfs(e[i][j],dep+1);
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	cin>>t;
	while(t--){
		ans=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++)
			e[i].clear();
		for(int i=2;i<=n;i++){
			int x;
			cin>>x;
			e[x].push_back(i); 
		}
		dfs(1,0); 
		cout<<ans<<"\n";
	}
	return 0;
}
