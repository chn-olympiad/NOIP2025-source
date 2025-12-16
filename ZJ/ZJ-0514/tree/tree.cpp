#include<bits/stdc++.h>
#define int long long
#define CK_M cerr<<'\n'<<1.0*fabs(&ENDM-&STARTM)/(1024*1024)<<"MB"<<'\n';
bool STARTM;
namespace FastIO
{
	inline int read()
	{
		int x=0,f=1;
		char c=getchar();
		while(c<'0'||c>'9'){
			if(c=='-') f^=1;
			c=getchar();
		}
		while(c>='0'&&c<='9'){
			x=(x<<3)+(x<<1)+(c^48);
			c=getchar();
		}
		return f?x:~x+1;
	}
	inline void write(int x)
	{
		if(x<0) putchar('-'),x=~x+1;
		if(x>9) write(x/10);
		putchar(x%10^48);
	}
	inline void spaceput(int x)
	{
		write(x);putchar(' ');
	}
	inline void output(int x)
	{
		write(x);putchar('\n');
	}
}
using namespace std;
using namespace FastIO;
constexpr int N=8e3+5;
int t,n,m,tot=1,ans;
int fa[N],head[N],dep[N],siz[N],val[N],son[N],giv[N],w[N];
bitset<N> vis,check;
vector<int> vec[N];
struct edge{
	int to,next;
}e[N<<1];
inline void clear()
{
	tot=1;ans=0;vis.reset();check.reset();
	for(int i=0;i<=n;i++) head[i]=fa[i]=val[i]=son[i]=giv[i]=w[i]=0;
	for(int i=1;i<=n;i++) vec[i].clear(),vec[i].shrink_to_fit();
}
inline void addedge(int u,int v)
{
	e[++tot].to=v;
	e[tot].next=head[u];
	head[u]=tot;
}
void dfs1(int u)
{
	check[u]=1;
	for(int i=head[u];i;i=e[i].next){
		int v=e[i].to;dfs1(v);
	}
}
void dfs2(int u)
{
	if(!son[u]){
		val[u]=giv[fa[u]];giv[fa[u]]++;
		return;
	}
	for(int i=head[u];i;i=e[i].next){
		int v=e[i].to;dfs2(v);
	}
	for(int i=head[u];i;i=e[i].next){
		int v=e[i].to;val[u]=max(val[u],val[v]+1);
	}
}
void dfs(int u)
{
	if(u>n){
		int res=0;
//		for(int i=1;i<=n;i++) spaceput(w[i]);cout<<'\n';
		for(int i=1;i<=n;i++){
			vis.reset();
			for(auto j:vec[i]) vis[w[j]]=1;
			for(int j=0;j<=n+1;j++){
				if(!vis[j]){
					res+=j;break;
				}
			}
		}
		ans=max(ans,res);
		return;
	}
	for(int i=0;i<=n;i++){
		w[u]=i;dfs(u+1);w[u]=0;
	}
}
void psh()
{
	for(int i=1;i<=n;i++){
		check.reset();dfs1(i);
		for(int j=1;j<=n;j++){
//			cout<<check[j]<<' ';
			if(check[j]) vec[i].push_back(j);
		}
//		cout<<'\n'; 
	}
} 
inline void spj()
{
	ans=0;psh();
//	for(int i=1;i<=n;i++){
//		for(int v:vec[i]) cout<<v<<' ';cout<<'\n';
//	}
	dfs(1);
	output(ans);
}
bool ENDM;
signed main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	t=read();dep[0]=-1;
	while(t--){
		n=read(),m=read();clear();
		for(int i=2;i<=n;i++){
			fa[i]=read();addedge(fa[i],i);son[fa[i]]++;
		}
		if(n<=7) spj();
		else{
			dfs2(1);int res=0;
			for(int i=1;i<=n;i++){
				if(!son[i]){
					if(val[i]==0) res++;
				}
				else res=res+val[i]+1;
			}
			output(res);
		}
//		spj();
	}
//	CK_M;
	return 0;
}
/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3
*/
