#include<bits/stdc++.h>
using namespace std;
vector<int>to[8008];
int val[8008],n,m,ans;
void dfs(int u) {
	bool vis=0;
	for(int v:to[u])if(to[v].size())dfs(v),val[u]=max(val[u],val[v]);
	for(int v:to[u])if(!to[v].size())val[v]=++val[u],vis=(val[v]==0);
	val[u]++;
	ans+=vis;
	ans+=val[u]+1;
}
int main() {
	int T;
	cin>>T;
	while(T--) {
		ans=0;
		memset(val,-1,sizeof(val));
		cin>>n>>m;
		for(int i=1;i<=n;i++)to[i].clear();
		for(int i=2,fa;i<=n;i++)cin>>fa,to[fa].push_back(i);
		dfs(1);
		cout<<ans+1<<endl;
	}
}
