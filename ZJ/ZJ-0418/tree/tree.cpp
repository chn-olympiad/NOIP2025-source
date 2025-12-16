#include<bits/stdc++.h>
using namespace std;
#define inf 1e18-1
#define ll long long
inline ll read(){
	ll f=1,x=0;
	char ch=getchar();
	while(ch>'9'||ch<'0'){
		if(ch=='-')	f=-f;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9')	x=x*10+ch-'0',ch=getchar();
	return x*f;
}
inline void write(ll x){
	if(x<0)	x=-x,putchar('-');
	if(x>9)	write(x/10);
	putchar(x%10+'0');
	return;
}
int n,m;
int a[8001];
int fa[8001];
int vis[8001];
int ans=0;
struct node{
	int u,v,nxt;
}e[8001];
int tot=0,head[10001];
void add_edge(int u,int v){
	e[++tot].nxt=head[u];
	head[u]=tot;
	e[tot].v=v;
}
void dfs(int u,int f){
	for(int i=head[u];i;i=e[i].nxt){
		int v=e[i].v;
//		cout<<u<<" "<<v<<endl;
		if(v==f)	continue;
		if(!vis[v]){
			a[u]++;
			continue;
		}
		dfs(v,u);
	}
//	puts("");
	a[f]+=a[u];
}
void dfs1(int u,int f){
	int pos=0,maxx=-1;
	ans+=a[u];
	if(!vis[u])	return;
	for(int i=head[u];i;i=e[i].nxt){
		int v=e[i].v;
		if(v==f)	continue;
		if(a[v]>maxx)	maxx=a[v],pos=v;
	}
	dfs1(pos,u);
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T=read();
	while(T--){
		n=read(),m=read();
		tot=0;
		memset(vis,0,sizeof(vis));
		memset(head,0,sizeof(head));
		memset(e,0,sizeof(e));
		memset(fa,0,sizeof(fa));
		for(int i=1;i<=n;i++)	a[i]=1,head[i]=0,vis[i]=0,fa[i]=0;
		for(int i=2;i<=n;i++)	fa[i]=read(),vis[fa[i]]=1,add_edge(fa[i],i),add_edge(i,fa[i]);
		int cnt=0;
//		for(int i=1;i<=n;i++){
//			if(!vis[i])	a[fa[i]]++;
////			if(!vis[i]&&fa[i]==1)	cnt=1;
//		}
		dfs(1,0);
//		for(int i=1;i<=n;i++)	cout<<a[i]<<" ";
//		puts("");
		ans=0;
		dfs1(1,0);
		write(ans);
		puts("");
	}
	//大概是个树形dp吧，不过来不及写了T_T 
	return 0;
}
