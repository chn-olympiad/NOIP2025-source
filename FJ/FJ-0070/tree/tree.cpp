#include<bits/stdc++.h>
#define ll long long
#define pii pair<int,int>
using namespace std;
const int N=8005;
int _;
int n,m;
int fa[N],son[N];
int head[N],to[2*N],nxt[2*N],idx;
ll len[N],d[N],ans;
inline void add(int x,int y) {
	nxt[++idx]=head[x],head[x]=idx,to[idx]=y;
	return;
}
void dfs1(int x) {
	for(int i=head[x];i;i=nxt[i]) {
		int y=to[i];
		if(y!=fa[x]) {
			d[y]=d[x]+1;
			dfs1(y);
			if(len[y]>len[son[x]]) son[x]=y;
		}
	}
	len[x]=len[son[x]]+1;
	return;
}
void dfs2(int x,int t,ll dd) {
	if(x==t) ans+=max(len[x]*(len[x]+1)/2ll,dd*len[x]);
	if(!son[x]) return;
	dfs2(son[x],t,dd);
	for(int i=head[x];i;i=nxt[i]) {
		int y=to[i];
		if(y!=fa[x]&&y!=son[x]) dfs2(y,y,max(dd,d[y]-dd));
	}
	return;
}
inline void solve() {
	ans=0ll;
	scanf("%d%d",&n,&m);
	for(int i=2;i<=n;i++) scanf("%d",&fa[i]),add(fa[i],i),add(i,fa[i]);
	dfs1(1),dfs2(1,1,0);
	printf("%lld\n",ans);
	return;
}
int main() {
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&_);
	while(_--) solve();
	return 0;
}
//shuxing DPDPDPDDPDPDPDPPDPDPDDDDPPPPDPDPDPDPDDP
//bushi DP
//shibushiDP
//kenengshiDP
//zheshiDP?
