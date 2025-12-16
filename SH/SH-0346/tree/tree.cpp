#include<bits/stdc++.h>
using namespace std;
const int MAXN=8005;
const int LOGN=50;
int t,n,m,sum;
int fa[MAXN][LOGN];
int a[MAXN];
int depth[MAXN];
vector<int> adj[MAXN];
void dfs(int u,int p){
	fa[u][0]=p;
	depth[u]=depth[p]-1;
	for(int i=1;i<LOGN;i++){
		fa[u][i]=fa[fa[u][i-1]][i-1];
	}
	for(int v : adj[u]){
		if(v!=p) dfs(u,v);
	}
	for(int i=LOGN-1;i>=1;i--){
		if(depth[fa[u][i]]>=depth[p]){
			u=fa[u][i];
		}
	}
	return;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	for(int i=1;i<=t;i++){
		cin>>n>>m;
		for(int j=2;j<=n;j++){
			int X;
			cin>>X;
			adj[j].push_back(X);
			adj[X].push_back(j);
		}
		depth[1]=0;
		dfs(1,0);
		for(int i=1;i<=n;i++){
			for(int j=1;j<=LOGN;j++){
				if(adj[i][j]!=0){
					a[j]++;
				} 
			}
		}
		for(int i=1;i<=n;i++){
			sum=sum+a[i];
		} 
		for(int i=1;i<=LOGN;i++){
			sum+=adj[m][i];
		}
		cout<<sum<<endl;
	}
	return 0;
}
