#include<bits/stdc++.h>
using namespace std;
struct edge{
	int next,to;
}e[200001];
int h[10001],l;
void add(int x,int y){
	l++;
	e[l].to=y;
	e[l].next=h[x];
	h[x]=l;
}
int f[100001][2],sn[100001],dep[100001],siz[100001];
void dfs(int u){
	siz[u]=1;
	int ma=0;
	for(int i=h[u];~i;i=e[i].next){
		int to=e[i].to;
		dep[to]=dep[u]+1;
		dfs(u);
		if(siz[to]>ma) ma=siz[to],sn[u]=to;
		siz[u]+=siz[to];
	}
	cout<<u<<endl;
}
void dfsi(int u,int top){
	if(sn[u]) dfsi(sn[u],top);
	f[top][1]=(dep[u]-dep[top]+2)*(dep[u]-dep[top]+1)/2; 
	for(int i=h[u];~i;i=e[i].next){
		int to=e[i].to;
		if(to==sn[u]) continue;
		dfsi(to,to);
		f[u][1]=f[u][1]+max(f[to][1],siz[to]*(dep[u]-dep[top]+1));
	}
	cout<<u<<' '<<f[u][1]<<endl;
}
int main(){
	memset(h,-1,sizeof(h));
	int t;
	cin>>t;
	while(t--){
		int n,m;
		cin>>n>>m;
		for(int i=2;i<=n;i++){
			int x;
			cin>>x;
			add(x,i);
		}
//		dfs(1);
//		dfsi(1,1);
	}
	
	return 0;
}
/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3
*/
