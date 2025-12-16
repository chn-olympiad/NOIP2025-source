#include <bits/stdc++.h>
#define N 8010
using namespace std;
int n,m,res,ans,tot;
int val[N],head[2*N];
int vis[20];
struct node{
	int to,nxt;
}edge[2*N];
vector<int> num[N];
void add(int u,int v){
	edge[++tot].to=v;
	edge[tot].nxt=head[u];
	head[u]=tot;
}
void dfs2(int u){
	num[u].push_back(val[u]);
	for(int i=head[u];i;i=edge[i].nxt){
		int v=edge[i].to;
		dfs2(v);
		for(auto x:num[v]){
			num[u].push_back(x);
		}
	}
	sort(num[u].begin(),num[u].end());
	for(auto x:num[u]) vis[x]=u;
	for(int i=0;i<=n;i++){
		if(vis[i]!=u){
			ans+=i;break;
		}
	}
}
void dfs(int k){
	if(k==n+1){
		ans=0;
		for(int i=0;i<n;i++) vis[i]=0,num[i].clear();
		dfs2(1);
		res=max(res,ans);
		return;	
	}
	for(int i=0;i<=n;i++) val[k]=i,dfs(k+1);
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int T;cin>>T;
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=2*n;i++) head[i]=0,edge[i]={0,0};
		for(int i=2;i<=n;i++){
			int p;cin>>p;
			add(p,i);
		}
		if(n<=13){
			dfs(1);
		}
		cout<<res<<'\n';
		res=0;
	} 
	return 0;
}
