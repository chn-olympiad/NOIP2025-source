#include<vector>
#include<iostream>
using namespace std;
int ans;
class Edge{
public:
	int trto,trnext;
	Edge(int trto,int trnext) : trto(trto),trnext(trnext) {}
};
class Graph{
	vector<int> head,sum,tmp,w;
	vector<Edge> edges;
public:
	Graph(int n) : head(n+2,-1),sum(n+2,0),tmp(n+2,0),w(n+2,0) {}
	void add(int u,int v){
		edges.emplace_back(v,head[u]);
		head[u]=edges.size()-1;
	}
	void dfs1(int x,int father){
		sum[x]=1;
		for(int i=head[x]; i!=-1; i=edges[i].trnext){
			int y=edges[i].trto;
			if(y==father) continue;
			dfs1(y,x);
			sum[x]+=sum[y];
		}
	}
	void dfs2(int x,int father){
		if(sum[x]==1){
			ans+=(tmp[father]==0);
			w[x]=tmp[father]++;
			return ;
		}
		int tt=0;
		for(int i=head[x]; i!=-1; i=edges[i].trnext){
			int y=edges[i].trto;
			if(y==father) continue;
			dfs2(y,x);
			tt=max(tt,w[y]);
		}
		w[x]=tt+1;
		ans+=w[x]+1;
	}
	void solve(){
		cout<<ans<<endl;
	}
};
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	cin>>t;
	while(t--){
		int n,m;
		cin>>n>>m;
		Graph E(n);
		for(int i=1; i<n; i++){
			int fa;
			cin>>fa;
			E.add(i+1,fa);
			E.add(fa,i+1);
		}
		ans=0;
		E.dfs1(1,0);
		E.dfs2(1,0);
		E.solve();
	}
	return 0;
}
