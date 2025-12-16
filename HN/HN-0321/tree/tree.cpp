#include <iostream>
using namespace std;
const int NR=8005;
int t,n,m,p[NR];
int pre[NR<<1],to[NR<<1],h[NR],ecnt=0;
void newedge(int x,int y){
	to[++ecnt]=y;
	pre[ecnt]=h[x];
	h[x]=ecnt;
}
void Dfs(int u){
	for(int i=h[u];i;i=pre[i]){
		int v=to[i];
		Dfs(v);
	}
}
int main(){
	cin>>t;
	while(t--){
		cin>>n>>m;
		for(int i=2;i<=n;i++){
			cin>>p[i];
			newedge(p[i],i);
		}
		Dfs(1);
	}
	return 0;
}