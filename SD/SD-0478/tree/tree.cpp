/*
口胡了一点东西。
每个叶子的父亲(高度为 2 的节点)，他们为根的子树总贡献最大是 sz+1 
然后感觉向上合并就好了，可以权值树合并维护 
原来签子是 T3，那 CCF你很棒了 
好的，写错了。。。 
这个思路好像不对。。。 

能上迷惑行为大赏吗 
*/ 
#include<bits/stdc++.h>
using namespace std;
constexpr int N=8015; 
int fa[N],sz[N],son[N],bro[N],root[N],n,m,cnt=0,kkk=0;
long long ans=0;
struct Node{
	int lc,rc,val;
}sgt[N<<5];
inline void update(int p){
	sgt[p].val=max(sgt[sgt[p].lc].val,sgt[sgt[p].rc].val);
	return;
}
inline int merge(int x,int y,int l,int r){
	if(!x||!y) return x|y;
	if(l==r) return x;
	int mid=(l+r)>>1;
	sgt[x].lc=merge(sgt[x].lc,sgt[y].lc,l,mid);
	sgt[x].rc=merge(sgt[x].rc,sgt[y].rc,mid+1,r);
	return update(x),x;
}
inline void add(int& p,int l,int r,int x){
	if(!p) p=++cnt;
	if(l==r) return sgt[p].val=x,void();
	int mid=(l+r)>>1;
	if(x<=mid) add(sgt[p].lc,l,mid,x);
	else add(sgt[p].rc,mid+1,r,x); 
	return update(p);
}
inline void dfs(int u,int& idx){
	sz[u]=1;
	if(!son[u]) return ans+=!idx,add(root[u],1,n,idx++);
	int i=0;
	for(int v=son[u];v;v=bro[v]){
		dfs(v,i);
		sz[u]+=sz[v];
		root[u]=merge(root[u],root[v],1,n);
	}
	add(root[u],1,n,sgt[root[u]].val+1);
	return ans+=sgt[root[u]].val+1,void();
}
inline void clear(int& p){
	if(sgt[p].lc) clear(sgt[p].lc);
	if(sgt[p].rc) clear(sgt[p].rc);
	return p=0,void();
}
inline void solve(){
	cin>>n>>m;cnt=kkk=0;
	for(int i=1;i<=n;++i) clear(root[i]),sz[i]=0;
	for(int i=2;i<=n;++i) cin>>fa[i],bro[i]=son[fa[i]],son[fa[i]]=i;
	dfs(1,kkk);
	return cout<<ans<<'\n',void();
}
signed main(){
#ifdef __linux__
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
#endif
	cin.tie(nullptr)->sync_with_stdio(false);
	int t;cin>>t;
	while(t--) solve();
	return 0;
} 
