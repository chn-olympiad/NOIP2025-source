#include<bits/stdc++.h>
using namespace std;
#define int long long
#define gc getchar()
inline int rd(){
	int x=0,f=1;char c=gc;
	while(c<'0'||c>'9')f=c=='-'?-1:f,c=gc;
	while('0'<=c&&c<='9')x=(x<<1)+(x<<3)+c-48,c=gc;
	return f*x;
}
inline void rt(int x){
	if(x<0)putchar('-'),x=-x;
	if(x>9)rt(x/10);
	putchar(x%10+'0');
	return;
}
const int N=8005;
int n,m,in[N],out[N],root,d[N],sz[N],ans[N],id[N];
struct E{
	int nex,v;
}e[N<<1];
int head[N],p;
inline void adde(int u,int v){
	e[++p]={head[u],v};
	head[u]=p;
}
inline void init(){
	for(int i=1;i<=n;++i)
	head[i]=in[i]=out[i]=0;
	p=0;
}
inline void dfs1(int u){
	sz[u]=1;
	for(int i=head[u];i;i=e[i].nex){
		int v=e[i].v;
		d[v]=d[u]+1;
		dfs1(v);
		sz[u]+=sz[v];
	}
}
inline void solve(){
	init();
	n=rd(),m=rd();
	for(int u,v=2;v<=n;++v)
	u=rd(),adde(u,v),++in[v],++out[u];
	if(m==n-1)return rt((n*(n+1))>>1),putchar('\n'),void();
	if(m==1)return rt(n+1),putchar('\n'),void();
	for(int u=1;u<=n;++u)
	if(!in[u]){root=u;break;}
	dfs1(root);
	int ma=n+1,mas=0,res=0;
	for(int i=head[root],v;i;i=e[i].nex)
	mas=max(mas,sz[v=e[i].v]),res+=sz[v]+1;
	ma=max(ma+mas+1,res+mas+1);
	rt(ma),putchar('\n');
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t=rd();
	while(t--)solve();
	return 0;
}

