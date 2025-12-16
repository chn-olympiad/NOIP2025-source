#include<iostream>
using namespace std;
template<typename T>
void rd(T &s){
	s=0;
	char c=getchar();
	while(!isdigit(c)) c=getchar();
	while(isdigit(c)){
		s=(s<<1)+(s<<3)+(c-48);
		c=getchar();
	}
}
int T;
const int N=8005;
int n,m;
struct Edge{
	int nxt,to;
}e[N];
int hd[N],cnt;
void add(int a,int b){
	e[++cnt]=(Edge){hd[a],b};
	hd[a]=cnt;
}
int siz[N];
void dfs(int u){
	siz[u]=1;
	for(int i=hd[u];i;i=e[i].nxt){
		int v=e[i].to;
		dfs(v);
	}
}
void get_ans(int u){
	
}
int main(){
	rd(T);
	while(T--){
		rd(n),rd(m);
		for(int i=2;i<=n;i++){
			rd(fa[i]);
			add(fa[i],b);
		}
		dfs(1);
	}
	return 0;
}
