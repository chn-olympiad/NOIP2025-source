#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=1e3+10;
inline int read(){
	int res=0,flag=1;
	char ch=getchar();
	while(!isdigit(ch))
		flag=(ch=='-')?-1:1,
		ch=getchar();
	while(isdigit(ch))
		res=(res<<3)+(res<<1)+(ch^48),
		ch=getchar();
	return res*flag;
}
int T,n,h;
struct Edge{
	int v,nxt;
}edge[N<<1];int head[N],ecnt;
inline void add_edge(int u,int v){
	edge[++ecnt]={v,head[u]};head[u]=ecnt;
}

int f[N],s[N],ans;
int col[N]={0,3,2,0,0,1};
int dfn[N],idx[N],tim,siz[N];
bitset<N> b;
void cal(int u){
	s[u]=0;
	for(int v,e=head[u];e;e=edge[e].nxt){
		v=edge[e].v;
		cal(v);
		s[u]+=s[v];
	}
	b=0;
	for(int i=dfn[u];i<=dfn[u]+siz[u]-1;i++)
		b[col[idx[i]]]=1;
	for(int i=0;i<=n+1;i++)
		if(!b[i]){
			f[u]=i,s[u]+=f[u];	
			return ;
		}
}
int tag[N],cnt;
void color(int u){
	if(u==n+1){
		if(cnt*2<=n) return;
		cal(1);
		ans=max(ans,s[1]);
		return ;
	}
	for(int i=max(0,siz[u]/2-2);i<=siz[1];i++){
		col[u]=i;
		if(!tag[i]) tag[i]=1,++cnt,color(u+1),tag[i]=0,--cnt;
		else color(u+1);
	}
}

inline void init(int u){
	dfn[u]=++tim,idx[tim]=u,siz[u]=1;
	for(int v,e=head[u];e;e=edge[e].nxt){
		v=edge[e].v;
		init(v);
		siz[u]+=siz[v];
	}
}

signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	T=read();
	while(T--){
		n=read(),h=read(),ecnt=0,ans=0;
		for(int i=0;i<=n*2;i++)
			head[i]=0,edge[i]={0,0};
		for(int i=2;i<=n;i++)
			add_edge(read(),i);
		init(1);
		color(1);
//		cal(1);
//		ans=s[1];
		printf("%d\n",ans);
	}
	
	
	
	return 0;
}
