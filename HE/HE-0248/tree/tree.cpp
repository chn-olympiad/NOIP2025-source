#include <bits/stdc++.h>
using namespace std;
const int N=8e3+5;
int T;
int n,m;
int fa[N],siz[N],d[N],ans;
int fix[N];
int summ[N];
int h[N],cnt;
int mex[N];
struct edge{
	int v;
	int next;
}edges[N<<1];
void add_edge(int u,int v){
	cnt++;
	edges[cnt].v=v;
	edges[cnt].next=h[u];
	h[u]=cnt;
}
void dfs(int u){
//	siz[u]=1;
	for(int i=h[u];i;i=edges[i].next){
		int v=edges[i].v;
		dfs(v);
//		siz[u]+=siz[v];
	}
	int mxmex=0,z=0;
	for(int i=h[u];i;i=edges[i].next){
		int v=edges[i].v;
		if(summ[v]>=d[v]*siz[v]){
			summ[u]+=summ[v];
			mxmex=max(mxmex,mex[v]);
		}else{
			z+=siz[v];
		}
	}
//	cout<<u<<endl;
	if(mxmex){
//		cout<<"&\n";
		mex[u]=1+mxmex+z;
		summ[u]+=mex[u];
	}else{
//		cout<<"^\n";
		mex[u]=siz[u];
		summ[u]=fix[u];
	}
}
void redfs(int u){
	siz[u]=1;
	int son=0;
	for(int i=h[u];i;i=edges[i].next){
		int v=edges[i].v;
		d[v]=d[u]+1;
		redfs(v);
		siz[u]+=siz[v];
		if(fix[son]<fix[v]) son=v; 
	}
	fix[u]=fix[son]+siz[u];
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>T;
	while(T--){
		ans=0;
		cin>>n>>m;
		cnt=0;
		memset(h,0,sizeof(h));
		d[1]=0;
		for(int i=2;i<=n;i++){
			cin>>fa[i];
			d[i]=d[fa[i]]+1;
			add_edge(fa[i],i);
		}
		redfs(1);
		dfs(1);
//		for(int i=1;i<=n;i++) cout<<fix[i]<<" ";
//		cout<<endl;
//		for(int i=1;i<=n;i++) cout<<summ[i]<<" ";
//		cout<<endl;
		cout<<summ[1]<<endl;
		for(int i=1;i<=n;i++) mex[i]=0,summ[i]=0;
	}
	
	
	return 0;
}
