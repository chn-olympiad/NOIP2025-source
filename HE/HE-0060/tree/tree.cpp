#include<bits/stdc++.h>
#define db long double
#define ll long long
using namespace std;
ll read(){
	int f=1;ll x=0;char s=getchar();
	while(s<48||s>57){f=s=='-'?-1:1;s=getchar();}
	while(s>47&&s<58){x=x*10+(s&15);s=getchar();}
	return x*f;
}
const int N=8e3+5;
int n,m,fa[N],hd[N],tot,siz[N],col[N],ans[N];
struct edge{int to,nxt;}e[N];ll res;
void add(int u,int v){e[++tot]={v,hd[u]};hd[u]=tot;}
void dfs1(int u){
	siz[u]=1;
	for(int i=hd[u],v=e[i].to;i;i=e[i].nxt,v=e[i].to){
		dfs1(v);siz[u]=siz[u]+siz[v];
	}
}
void dfs2(int u){
	if(siz[u]==1)return;
	for(int i=hd[u],c=-1,v=e[i].to;i;i=e[i].nxt,v=e[i].to)
		if(siz[v]==1){++c;col[v]=c;ans[v]=!c?1:0;}
	for(int i=hd[u],v=e[i].to;i;i=e[i].nxt,v=e[i].to){
		dfs2(v);col[u]=max(col[u],col[v]);
	}
	++col[u];ans[u]=col[u]+1;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	
	int T=read();
	while(T--){
		n=read();m=read();res=0;
		for(int i=1;i<=n;++i){col[i]=0;ans[i]=0;hd[i]=0;}
		for(int i=2;i<=n;++i){fa[i]=read();add(fa[i],i);}
		dfs1(1);dfs2(1);for(int i=1;i<=n;++i)res=res+ans[i];
		printf("%lld\n",res);
	}
	return 0;
}//Usami Sumireko,Violet_Detector
/*
*/
