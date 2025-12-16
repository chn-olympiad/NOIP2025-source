#include<iostream>
#include<cstdio>
#include<cmath>
#include<algorithm>
#include<cstring>
using namespace std;
struct Edge{
	int u,v,nxt;
};
Edge edge[20010];
int head[20010],idx=0;
void addedge(int u,int v){
	edge[++idx]={u,v,head[u]};
	head[u]=idx;
}
int t;
int n,m;
int fa[10010];
int siz[10010],son[10010],dep[10010];
void dfs1(int x){
	siz[x]=1;
	dep[x]=dep[fa[x]]+1;
	if(head[x]==0){
		return;
	}
	for(int i=head[x];i>0;i=edge[i].nxt){
		int v=edge[i].v;
		if(v!=fa[x]){
			dfs1(v);
			siz[x]+=siz[v];
		}
	}
	int imax=0;
	for(int i=head[x];i>0;i=edge[i].nxt){
		int v=edge[i].v;
		if(v!=fa[x]){
			if(siz[v]>imax){
				imax=siz[v];
				son[x]=v;
			}
		}
	}
}
long long sum=0;
long long cntd=0;
long long w[10010];
void dfs2(int x){
	
	if(son[x]!=0){
		cntd=0;
		for(int i=head[x];i>0;i=edge[i].nxt){
			int v=edge[i].v;
			if(v!=fa[x]&&v!=son[x]){
				dfs2(v);
				
			}
		}
		
		dfs2(son[x]);
		w[x]=cntd++;
		sum+=cntd;
	}else{
		w[x]=cntd++;
		if(w[x]==0){
			sum++;
		}
		return;
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		idx=0;
		sum=0;
		memset(siz,0,sizeof(siz));
		memset(son,0,sizeof(son));
		memset(head,0,sizeof(head));
		dep[1]=1;
		cin>>n>>m;
		for(int i=2;i<=n;i++){
			cin>>fa[i];
			addedge(i,fa[i]);
			addedge(fa[i],i);
		}
		dfs1(1);
		dfs2(1);
		cout<<sum<<endl;
	}
	
	return 0;
}
