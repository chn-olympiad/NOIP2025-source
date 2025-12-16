#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=8e4+5;
int n,m,cnt,t;
int head[N],d[N],size[N],son[N],top[N];
int ma[N],mex[N],tops[N],de[N],jieguo,dep[N];
struct shu{
	int to,next;
}e[N*2];
int read(){
	int x=0,op=1;char ch=getchar();
	for(;!isdigit(ch);ch=getchar())if(ch=='-')op=-1;
	for(;isdigit(ch);ch=getchar())x=(x<<3)+(x<<1)+ch-'0';
	return x*op;
}
void out(int x){
	if(x<0){
		cout<<"-";
		x=-x;
	}
	if(x>=10)out(x/10);
	cout<<x%10;	
}
void add(int u,int v){
	e[++cnt].to=v;e[cnt].next=head[u];head[u]=cnt;
}
void dfs1(int u,int f){
	int mson=0;
	d[u]=d[f]+1;size[u]=1;dep[u]=d[u];
	for(int i=head[u];i;i=e[i].next){
		int v=e[i].to;
		if(v==f)continue;
		dfs1(v,u);
		size[u]+=size[v];
		if(size[v]>mson){
			mson=size[v];son[u]=v;
		}
	}
}
void dfs2(int u,int f){
	top[u]=f;tops[u]=d[f];
	if(son[u])dfs2(son[u],f);
	for(int i=head[u];i;i=e[i].next){
		int v=e[i].to;
		if(v==f||v==son[u])continue;
		dfs2(v,v);
	}
}
/*int dfs3(int u,int f){
	if(!son[u]){
		duli[u]=1;cha[u]=d[u];mex[u]=1;
		ma[u]=max(duli[u],cha[u]);
		return ma[u];
	}
	int pan=0;
	ma[u]=dfs3(son[u],u);
	for(int i=head[u];i;i=e[i].next){
		int v=e[i].to;
		if(v==son[u]||v==f)continue;
		ma[u]+=dfs3(v,u);pan=1;
	}
	if(pan)ma[u]++;
	return ma[u];
}*/
void dfs4(int u,int f){
	if(!son[u]){
		de[u]=1;
		return;
	}
	for(int i=head[u];i;i=e[i].next){
		int v=e[i].to;
		if(v==f)continue;
		dfs4(v,u);
	}
	de[u]+=de[son[u]];
	de[u]+=size[u];
	return ;
}
void dfs5(int u,int f,int depth){
	if(!son[u])return;
	for(int i=head[u];i;i=e[i].next){
		int v=e[i].to;
		if(v==f||v==son[u])continue;
		int quan=d[u]+1-depth;
		if(quan*size[v]<de[v]){
			jieguo+=de[v];
			jieguo-=(quan*size[v]);
			dfs5(v,u,d[v]);
		}
	}
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	t=read();
	while(t--){
		n=read();m=read();cnt=0;d[0]=-1;
		for(int i=2;i<=n;i++){
			int fa=read();
			add(fa,i);
		}
		dfs1(1,0);
		dfs2(1,1);
		dfs4(1,0);
		jieguo=de[1];
		dfs5(1,1,0);
		cout<<jieguo;putchar('\n');
		for(int i=1;i<=n;i++){
			head[i]=0;de[i]=0;d[i]=0;size[i]=0;son[i]=0;
		}
	}
	return 0;
}
//!noip@Nov29,2025:dream
/*
40 39
1 1 3 2 5 6 7 6 7 8 11 11 12 14 14 12 16 18 18 10 19 22 21 23 24 25 26 28 29 30 29 31 33 32 34 35 37 38 37
*/