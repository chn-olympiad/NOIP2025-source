#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define FOR(i,a,b) for(int i = a; i <= b; i++)
#define pii pair<int, int>
#define vec vector
#define pb push_back
const int MAXN = 8005;
int t,n,m, mins = 8005;
ll ans;
int  siz[MAXN],val[MAXN];
bool flag[MAXN],f1[MAXN];
void dfs(int x, int fa,vec<vec<int>>& tree){
	for(auto v : tree[x]){
		if(v == fa)continue;
		dfs(v,x,tree);
		siz[x] += siz[v];
		if(siz[v])flag[x] = 1;
	}
}
void dfs1(int x, int fa,vec<vec<int>>& tree){
	for(auto v : tree[x]){
		if(siz[v] == 0 && !f1[x]){
			ans++;
			f1[x] = 1;
			val[x] = max(val[x],val[v]+1);
			continue;
		}
		dfs1(v,x,tree);
		if(siz[v] == 0 && !flag[x]){
			val[x] = siz[x];
		}else
			val[x] = max(val[x],val[v]+1);
	}
	if(val[x])ans+= val[x]+1;
}
int main(){
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	scanf("%d", &t);
	while(t--){
		scanf("%d%d", &n, &m);
		memset(f1,0,sizeof(f1));
		memset(flag,0,sizeof(flag));
		memset(siz,0,sizeof(siz));
		memset(val,0,sizeof(val));
		int f;
		ans = 0;
		vec<vec<int>> tree(n+1);
		FOR(i,2,n){
			scanf("%d", &f);
			siz[f]++;
			//tree[i].pb(f);
			tree[f].pb(i);
		}
		dfs(1,0,tree);
		dfs1(1,0,tree);
		printf("%lld\n", ans);
	}
	return 0;
}
