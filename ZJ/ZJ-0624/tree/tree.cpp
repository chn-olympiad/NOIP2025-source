#include<bits/stdc++.h>
#define int long long
using namespace std;

const int noipbisheng=8888;

struct Asta{
	int to,nxt;
}e[noipbisheng];
int head[noipbisheng];
int cnt;

int fa[noipbisheng];
int col[noipbisheng];
int all[noipbisheng];

void add(int u,int v){
	e[++cnt].to=v;
	e[cnt].nxt=head[u];
	head[u]=cnt;
}

//int dfs(int k,int n,int s){
//	
//	for(int i=head[k];i;i=e[i].nxt){
//		int v=e[i].to;
//		if(son[v]==0){
//			
//		}
//		dfs(v,n);
//	}
//}

void work(){
	int n;
	cin>>n;
	bool pp=1;
	for(int i=2;i<=n;i++){
		cin>>fa[i];
		add(fa[i],i);
		if(fa[i]!=1)pp=0;
	}
	cout<<n+1<<"\n";
//	dfs(1,n);
}

signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	cin>>t;
	while(t--){
		work();
	}
}
