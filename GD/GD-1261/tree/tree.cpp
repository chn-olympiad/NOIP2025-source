#include<bits/stdc++.h>
using namespace std;
vector<int> g[10000];
int n,m;
int dep[10000];
int siz[10000];
long long dp[10000];
typedef long long ll;
void dfs(int root,int fa){
	for(int i=0;i<g[root].size();i++){
		if(g[root][i]!=fa){
			dep[g[root][i]]=dep[root]+1;
			dfs(g[root][i],root);
			siz[root]+=siz[g[root][i]];
		}
	}
	siz[root]++;
	return;
}
ll dfs2(int d,int ma){
	if(siz[d]==1){
		return ma==0;
	}
	ll ans=0;
	bool fl=1;
	for(int i=1;i<g[d].size();i++){
		if(fl==0){
			ans+=dfs2(g[d][i],siz[g[d][i]]-1);
		}
		if(siz[g[d][i]]==ma){
			ans+=dfs2(g[d][i],ma-1);
			fl=0;
		}
	}
	ans+=ma+1;
	return ans;
}
bool cmp(int x,int y){
	return siz[x]>siz[y];
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	cin>>t;
	while(t--){
		cin>>n>>m;
		memset(dep,0,sizeof(dep));
		memset(g,0,sizeof(g));
		memset(siz,0,sizeof(siz));
		dep[1]=1;
		siz[0]=992322;
		g[1].push_back(0);
		for(int i=2;i<=n;i++){
			int p;
			cin>>p;
			g[p].push_back(i);
			g[i].push_back(p);
		}
		dfs(1,0);
		for(int i=1;i<=n;i++){
			sort(g[i].begin(),g[i].end(),cmp);
		}
		cout<<dfs2(1,siz[g[1][1]]-1)<<endl;
	}
	return 0;
} 
