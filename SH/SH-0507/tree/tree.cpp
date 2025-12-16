#include<bits/stdc++.h>
using namespace std;

const int N=8e3+5;
long long t,n,m;
vector <int> a[N];
long long dep[N],w[N],siz[N];
long long depth,ans;

void dfs1(int u,int fa){
	dep[u]=dep[fa]+1;
	siz[u]=1;
	depth=max(depth,dep[u]);
	for(int i=0;i<a[u].size();i++){
		int v=a[u][i];
		dfs1(v,u);
		siz[u]+=siz[v];
	}
	return ;
}
void dfs2(int u){
	int cnt=0;
	if(a[u].size()==0){
		w[u]=1;
		return ;
	}
	else if(dep[u]==depth-1){
		w[a[u][0]]=1;
		w[u]=a[u].size()+1;
	}
	else{
		long long maxx=0;
		for(int i=0;i<a[u].size();i++){
			int v=a[u][i];
			dfs2(v);
			maxx=max(maxx,w[v]);
		}
		w[u]=maxx+1;
	}
	return ;
}

int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			a[i].clear();
		}
		memset(w,0,sizeof w);
		for(int i=2;i<=n;i++){
			int p;cin>>p;
			a[p].push_back(i);
		}
		dep[0]=-1;
		ans=0;
		dfs1(1,0);
		dfs2(1);
		for(int i=1;i<=n;i++){
			ans+=w[i];
		}
		cout<<ans<<"\n";
	}
	return 0;
}
