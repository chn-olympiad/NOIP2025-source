#include<bits/stdc++.h>
using namespace std;
const int N=8005;
int n,m,dep[N],son[N],cnt[N],num[N],myq;
vector<int> tr[N];
void dfs1(int u,int fa){
	dep[u]=dep[fa]+1,myq=max(myq,dep[u]);
	for(int v:tr[u])
		if(v!=fa)dfs1(v,u);
}
void dfs(int u,int fa){
	int mx=0;
	for(int v:tr[u])
		if(v!=fa&&son[v])dfs(v,u),cnt[u]=max(cnt[u],num[v]),mx=max(mx,num[v]);
	for(int v:tr[u])
		if(v!=fa&&!son[v])dfs(v,u),cnt[u]=max(cnt[u],num[v]),mx=max(mx,num[v]);
	if(!son[u])num[u]=(dep[u]==myq)?(cnt[fa]++):(++cnt[fa]);
	else num[u]=mx+1;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t; cin>>t;
	while(t--){
		cin>>n>>m;
		for(int p,i=2;i<=n;i++)cin>>p,tr[p].push_back(i),son[p]++;
		dfs1(1,0),dfs(1,0);
		int ans=0;
		for(int i=1;i<=n;i++){
			if(son[i])ans+=num[i]+1;
			else ans+=(!num[i]);
		}
		cout<<ans<<'\n';
		for(int i=1;i<=n;i++)son[i]=num[i]=0,cnt[i]=0,tr[i].resize(0); 
	}
	return 0;
}
