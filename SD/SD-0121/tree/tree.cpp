#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
template<typename type>
void read(type &x){
	x=0;bool flag=0;char ch=getchar();
	while(!isdigit(ch)){
		ch=='-'?flag=1:0;ch=getchar();
	}
	while(isdigit(ch)){
		x=(x<<3)+(x<<1)+(ch^48);ch=getchar();
	}
	flag?x=-x:0;
}
const int N=20;
int T,n,m;
int p[N];
int head[N],to[N<<1],nxt[N<<1],idx;
void add(int x,int y){
	to[++idx]=y;
	nxt[idx]=head[x];
	head[x]=idx;
}
void init(){
	memset(head,0,sizeof head);
	memset(to,0,sizeof to);
	memset(nxt,0,sizeof nxt);
	idx=0;
}
ll f[N][(1<<18)+5];
void dfs(int u,int fa){
	for(int i=head[u];i;i=nxt[i]){
		int v=to[i];
		if(v==fa){
			continue;
		}
		dfs(v,u);
		
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	read(T);
	while(T--){
		init();
		read(n),read(m);
		for(int i=2;i<=n;++i){
			read(p[i]);
			add(i,p[i]);
			add(p[i],i);
		}
		
	}
	return 0;
}

