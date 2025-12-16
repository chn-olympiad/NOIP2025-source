#include<bits/stdc++.h>
using namespace std;
using ll=long long;
const int N=8e3+5; 
int dep[N],dfn[N],fa[N],sz[N],son[N],top[N],tot;
ll ans=0;
vector<int>g[N];
void dfs1(int u){
	sz[u]=1;
	for(int v:g[u]){
		dep[v]=dep[u]+1;
		dfs1(v);
		sz[u]+=sz[v];
		if(sz[v]>sz[son[u]])son[u]=v;
	}
}
void dfs2(int u,int t){
	top[u]=t,dfn[u]=++tot;
	if(son[u])dfs2(son[u],t);
	for(int v:g[u])if(v!=son[u])dfs2(v,v);
}
struct tree{
	int l,r,v,tag;
}t[N<<2];
void build(int u,int l,int r){
	t[u].l=l,t[u].r=r,t[u].tag=0;
	if(l==r){
		t[u].v=-1;
		return;
	}
	int mid=l+r>>1;
	build(u*2,l,mid);
	build(u*2+1,mid+1,r);
}
void work(int u,int x){
	t[u].v+=x;
	t[u].tag+=x;
}
void pushdown(int u){
	if(t[u].tag){
		work(u*2,t[u].tag);
		work(u*2,t[u].tag);
	}
}
void update(int u,int l,int r){
	if(t[u].l>=l&&t[u].r<=r){
		work(u,1);
		return;
	}
	pushdown(u);
	int mid=t[u].l+t[u].r>>1;
	if(l<=mid)update(u*2,l,r);
	if(r>mid)update(u*2+1,l,r);
}
int query(int u,int x){
//	cout<<t[u].l<<endl;
//	cout<<t[u].r<<" "<<x<<endl;
	if(t[u].l==x&&t[u].r==x){
		return t[u].v;
	}
	pushdown(u);
	int mid=t[u].l+t[u].r>>1;
	if(x<=mid)return query(u*2,x);
	else return query(u*2+1,x);
}
void dfs3(int u){
	if(son[u])dfs3(son[u]);
	for(int v:g[u])if(v!=son[u])dfs3(v);
	int now=u,cnt=0,x=query(1,dfn[u]);
	int aa=0,au=0,av=0,xv=0,xu=0;
	while(now!=0){
//		cout<<now<<endl;
		cnt+=dep[top[now]]-dep[now]+1;
		xu=top[now];
		if(query(1,dfn[fa[top[now]]])!=x){
			if(cnt>aa){
				aa=cnt;
				au=xu;
				av=xv;
			}
			x=query(1,dfn[now]);
			cnt=0;
			xv=fa[top[now]];
		}
		now=fa[top[now]];
	}
//	cout<<aa<<endl;
	ans+=aa;
	update(1,dfn[au],dfn[av]);
}
int main(){
//	freopen("tree1.in","r",stdin);
//	freopen("tree.out","w",stdout);
	int t;cin>>t;
	while(t--){
	int n,m;cin>>n>>m;
	for(int i=1;i<=n;i++){
		g[i].clear();
		son[i]=0;
	}
	ans=0,tot=0;
	for(int i=2;i<=n;i++){
		int x;cin>>x;
		fa[i]=x;
		g[x].push_back(i);
	}
	dfs1(1);
	dfs2(1,1);
	build(1,1,n);
	dfs3(1);
	cout<<ans<<endl;
	}
	return 0;
}
