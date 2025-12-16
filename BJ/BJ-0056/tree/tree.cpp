#include<iostream>
#include<cstring>
#include<fstream>
#include<set>
using namespace std;
const int N=8010;
int n,m;
int to[N],ne[N],h[N],idx;
int w[N];
int res,nres;
set<int> st[N];
inline void add(int a,int b){
	to[idx]=b,ne[idx]=h[a],h[a]=idx++;
}
void dfs2(int u){
	st[u].clear();
	st[u].insert(w[u]);
	for(int i=h[u];~i;i=ne[i]){
		int v=to[i];
		dfs2(v);
		for(auto t:st[v])
			if(!st[u].count(t))
				st[u].insert(t);
	}
	for(int i=0;i<n;++i)
		if(!st[u].count(i)){
			nres+=i;
			return;
		}
}
inline void solve(){
	nres=0;
	dfs2(1);
	res=max(res,nres);
}
void dfs(int p){
	if(p==n+1){
		solve();
		return;
	}
	for(int i=0;i<n;++i){
		w[p]=i;
		dfs(p+1);
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T;
	scanf("%d",&T);
	while(T--){
		memset(h,-1,sizeof h);
		idx=0;
		scanf("%d%d",&n,&m);
		for(int i=2;i<=n;++i){
			int x;
			scanf("%d",&x);
			add(x,i);
		}
		dfs(1);
		printf("%d\n",res);
	}
}