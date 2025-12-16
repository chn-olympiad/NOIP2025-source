#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,m;
int fa[8009];
vector<int> son[8009];
int sz[8009];
int bg[8009];
void dfs1(int cur){
	for(int i=0;i<son[cur].size();i++){
		int nxt=son[cur][i];
		dfs1(nxt);
		sz[cur]+=sz[nxt];
		bg[cur]=max(bg[cur],sz[nxt]);
	}
	sz[cur]++;
}
int ans=0;
int dfs2(int cur){
	int res=0;
	for(int i=0;i<son[cur].size();i++){
		int nxt=son[cur][i];
		int p=dfs2(nxt);
		res+=max(sz[nxt],p);
	}
	return res;
}
void solve(){
	ans=0;
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;i++) son[i].clear();
	for(int i=1;i<=n;i++) sz[i]=0;
	for(int i=1;i<=n;i++) bg[i]=0;
	for(int i=2;i<=n;i++){
		scanf("%lld",&fa[i]);
		son[fa[i]].push_back(i);
	}
	dfs1(1);
	printf("%lld\n",dfs2(1));
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	scanf("%lld",&t);
	while(t--) solve();
}
