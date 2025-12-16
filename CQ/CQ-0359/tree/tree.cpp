#include<bits/stdc++.h>
using namespace std;
const int N=8000+10;
int t;
int n,m;
vector<int>e[N];
int dep[N];
int s[N];
int w[N];
int ans[N];
void dfs(int u,int fa){
	if(u!=1){
		dep[u]=dep[fa]+1;
	}
	if(e[u].size()==0){
		ans[u]=1;
		s[u]++;
		return;
	}
	int Max=0;
	for(int i=0;i<e[u].size();i++){
		int v=e[u][i];
		dfs(v,u);
		Max=max(Max,w[v]);
		//cout<<v<<" "<<s[v]<<" "<<ans[v]<<" "<<w[v]<<endl;
		s[u]+=s[v];
		ans[u]+=ans[v];
	}
	ans[u]+=Max+2;
	//cout<<u<<" "<<ans[u]<<" "<<s[u]+2<<endl;
	if(ans[u]<=s[u]+1+1){
		w[u]=s[u];
		ans[u]=s[u]+2;
	}else{
		w[u]=Max+1;
	}
	s[u]++;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		cin>>n>>m;
		memset(s,0,sizeof(s));
		memset(w,0,sizeof(w));
		memset(ans,0,sizeof(ans));
		for(int i=1;i<=n;i++){
			e[i].clear();
		}
		for(int i=2;i<=n;i++){
			int father;
			cin>>father;
			e[father].push_back(i);
		}
		dfs(1,0);
		cout<<ans[1]<<endl;
	}
	return 0;
}
