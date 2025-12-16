#include<iostream>
#include<cstring>
#include<cstdio>
#include<unordered_set>
using namespace std;
bool Test_MLE_start;
constexpr int N=80;
int _=1,n,m,ans=0,tot=0,head[N],sz[N],val[N],fa[N];
bool ton[N];
struct edge{int v,nxt;}a[N<<1];
unordered_set<int> st[N];
inline int reads(){
	int c=getchar(),x=0,f=1;
	while(c<'0'||c>'9'){if(c=='-') f=-1;c=getchar();}
	while(c>='0'&&c<='9'){x=(x<<3)+(x<<1)+(c^'0');c=getchar();}
	return x*f;
} 
inline void files(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
}
inline void clr(){
//	Don't Forget!
	ans=tot=0;
	for(int i=1;i<=n;i++){
		head[i]=sz[i]=val[i]=fa[i]=ton[i]=0;
		a[i].v=a[i].nxt=0;
	}
}
void add(int u,int v){
	a[++tot].v=v;
	a[tot].nxt=head[u];
	head[u]=tot;
}
int dfs(int u,int dad){
	st[u].clear();
	int res=0;
	for(int i=head[u];i;i=a[i].nxt){
		int v=a[i].v;
		if(v==dad) continue;
		int tp=dfs(v,u);
		res+=tp;
		for(auto p:st[v]) st[u].insert(p);
	}memset(ton,0,sizeof(ton));
	st[u].insert(val[u]);
	for(auto p:st[u]) ton[p]=1;
	for(int i=0;i<=sz[fa[u]];i++){
		if(!ton[i]){res+=i;break;}
	}return res;
}
void calc(int idx){
	if(idx>n){
		int p=dfs(1,0);
		ans=max(ans,p);
		return;
	}for(int i=0;i<=sz[fa[idx]];i++){
		val[idx]=i;
		calc(idx+1);
	}
}
void dfs1(int u,int dad){
	sz[u]=1;
	for(int i=head[u];i;i=a[i].nxt){
		int v=a[i].v;
		if(v==dad) continue;
		dfs1(v,u);
		sz[u]+=sz[v],fa[v]=u;
	}
}
bool Test_MLE_end;
signed main(){
//	printf("%lf Mb\n",(&Test_MLE_end-&Test_MLE_start-1)/1024.0/1024.0);
	files();
	_=reads();
	while(_--){
		clr();n=reads(),m=reads();
		for(int i=2;i<=n;i++){
			int p;p=reads();
			add(i,p),add(p,i);
		}dfs1(1,0);sz[0]=sz[1];
		calc(1);printf("%d\n",ans);
	}return 0;
}

