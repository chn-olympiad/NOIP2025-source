#include <bits/stdc++.h>
using namespace std;
const int N = 8005;
int T;
int n,m,fa[N],h[N],pre[N],nxt[N],sz[N],ms[N],f[N],mex[N],a[N],ans;
vector <int> son[N];
void dfs(int x){
	sz[x] = 1;
	for(auto i : son[x]){
		h[i] = h[x] + 1;
		dfs(i);
		sz[x] += sz[i],ms[x] = max(ms[x],sz[i]);
	}
}
void dfs_(int x){
	if(son[x].empty()){
		nxt[x] = x;
		return;
	}
	int g;
	for(auto i : son[x]){
		if(ms[x] == sz[i]){
			g = i;
			break;
		}
	}
	for(auto i : son[x]){
		if(i == g) continue;
		dfs_(i);
		pre[i] = i;
	}
	nxt[x] = g,pre[g] = x;
	dfs_(g);
}
void dfs__(int x){
	if(son[x].empty()){
		a[x] = 0;
		return;
	}
	for(auto i : son[x]){
		dfs__(i);
		a[x] = max(a[x],a[i] + 1);
	}
}
int query(int x){
	if(nxt[x] == x) return mex[x];
	return mex[x] + query(nxt[x]);
}
void add(int x,int v){
	a[x] += v;
	int cn = 0;
	if(x != 1){
		for(auto i : son[fa[x]]){
			if(a[i] == a[x]) ++cn;
		}
		if(cn == 1) --mex[x];
		else ++mex[x];
	}
	if(nxt[x] != x) add(nxt[x],v);
}
void dfs___(int x){
	for(auto i : son[x]){
		dfs___(i);
	}
	int p = query(x);
	add(x,1);
	if(query(x) < p) add(x,-1);
}
void work(){
	scanf("%d%d",&n,&m);
	for(int i = 2; i <= n; i++){
		scanf("%d",&fa[i]);
		son[fa[i]].push_back(i);
	}
	dfs(1);
	dfs_(1);
	fa[1] = 1,ans = 0;
	dfs__(1);
	dfs___(1);
	for(int i = 1; i <= n; i++) ans += mex[i];
	printf("%d\n",ans);
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&T);
	while(T--) work();
	return 0;
}
