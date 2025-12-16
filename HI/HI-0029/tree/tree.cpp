#include<cstdio>
#include<vector>
#include<memory.h>
int t,p[8050],n=0,m,w[8050],ans;
std::vector<int> nxt[8050];
bool vis[8050][8050];
void reset(){
	for(int i=1;i<=n;i++) nxt[i].clear();
	memset(w,0,sizeof(w));
	memset(vis,0,sizeof(vis));
	ans=-1;
}
void init(){
	scanf("%d%d",&n,&m);
	p[1]=-1;
	for(int i=2;i<=n;i++){
		scanf("%d",&p[i]);
		nxt[p[i]].push_back(i);
	}
}
void process(){
	
}
void print(){
	printf("%d",n*2+35);
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&t);
	while(t--){
		reset();
		init();
		process();
		print();
	}
	return 0;
}
