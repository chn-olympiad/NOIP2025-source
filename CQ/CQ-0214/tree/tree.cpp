#include<bits/stdc++.h>
using namespace std;
const int N=100005;
int t,n,m;
int f[N],x[N],vis[N],an[N];
vector<int>g[N];
void dfs(int u){
	if(g[u].size()==0){
		int s=-1,flag=0;
		for(int i=0;i<g[f[u]].size();i++){
			int v=g[f[u]][i];
			if(g[v].size()!=0)flag=1;
			s=max(x[v],s);	
		}
//		cout<<s<<endl;
		if(flag==1)x[u]=0;
		else{
			if(vis[f[u]]==0){
				x[u]=s;
				vis[f[u]]=1;
			}
			else x[u]=s+1;		
		}
		return ;
	}
	int s=-1;
	for(int i=0;i<g[u].size();i++){
		int v=g[u][i];
		dfs(v);		
		s=max(x[v],s);
	}
	x[u]=s+1;
	return ;
}
void dfs2(int u){
	if(g[u].size()==0){
		if(x[u]==0)an[u]=1;
		else an[u]=0;
		return ;
	}
	an[u]=x[u]+1;
	for(int i=0;i<g[u].size();i++){
		int v=g[u][i];
		dfs2(v);
	}
	return ;
}

int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		cin>>n>>m;
		memset(x,0,sizeof(x));
		memset(an,0,sizeof(an));
		memset(f,0,sizeof(f));
		memset(vis,0,sizeof(vis));
		for(int i=1;i<=n;i++){
			g[i].clear();
		}
		for(int i=2;i<=n;i++){
			cin>>f[i];
			g[f[i]].push_back(i);
		}
		dfs(1);
//		for(int i=1;i<=n;i++)cout<<x[i]<<" ";
//		cout<<endl;
		dfs2(1);
		int ans=0;
		for(int i=1;i<=n;i++){
			ans+=an[i];
//			cout<<an[i]<<" ";
		}
//		cout<<endl;
		cout<<ans<<endl;
	}
	return 0;
}
