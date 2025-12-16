#include<iostream>
#include<cstdio>
#include<vector>
using namespace std;
int t;
int n,m;
long long p[5003],ans,ind[5003],a[5003];
vector<int>g[5003];
//void dfs(int u,int fa){
//
//	for(auto v:g[u]){
//		if(v==fa)continue;
//		dfs(v,u);
//	}
//	
//}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);		
	cin>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			g[i].clear();
			ind[i]=0;
		}
		bool f=1;
		for(int i=2;i<=n;i++){
			cin>>p[i];
			g[p[i]].push_back(i);
			ind[p[i]]++;
			if(ind[p[i]]>1)f=0;
		}
//		dfs(1,0);
		if(f==1) {
			long long ans=0;
			for(int i=1;i<=n;i++){
				ans=(ans+i);
			}
			cout<<ans<<'\n';
			continue;
		}
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
