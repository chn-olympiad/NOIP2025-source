#include<bits/stdc++.h>
using namespace std;
int t,n,m,fa[8080],head[8080],tot,siz[8080],f[8080];
vector<int>child[8080];
struct data{
	int nxt,to;
}edge[8080];
void add(int u,int v){
	edge[tot].nxt=head[u];
	edge[tot].to=v;
	head[u]=tot++;
}
void dfs(int u,int fa){
	if(f[u]==-1){
		if(siz[u]!=0){
			int maxn=-1e9;
			for(int i=head[u];i;i=edge[i].nxt){
				int v=edge[i].to;
				if(v!=fa){
					dfs(v,u);
				}
				maxn=max(maxn,f[v]);
			}
			f[u]=maxn+1;
		}
		else{
			int S=siz[fa],cnt=0;
			for(int i=0;i<child[fa].size();i++){
				if(siz[child[fa][i]]==0){
					f[child[fa][i]]=cnt;
					cnt++;
				}
			}
		}
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		memset(head,0,sizeof head);
		tot=1;
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			child[i].clear();
		}
		f[1]=-1;
		for(int i=2;i<=n;i++){
			cin>>fa[i];
			add(i,fa[i]);
			add(fa[i],i);
			siz[fa[i]]++;
			f[i]=-1;
			child[fa[i]].push_back(i);
		}
		dfs(1,0);
		int ans=0;
		for(int i=1;i<=n;i++){
			if(siz[i]!=0){
				ans+=f[i]+1;
			}
			else{
				if(f[i]==0){
					ans++;
				}
			}
		}
		cout<<ans<<'\n';
	}
	return 0;
}
