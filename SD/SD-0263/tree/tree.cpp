#include <bits/stdc++.h>
#define endl "\n"
#define getchar() getchar_unlocked()
using namespace std;
inline int read() {
	int x=0,f=1; char ch=getchar();
	while(ch<'0'||ch>'9') { if(ch=='-') f=-1; ch=getchar(); }
	while(ch>='0'&&ch<='9') { x=(x<<3)+(x<<1)+(ch^48); ch=getchar(); }
	return x*f;
}
const int maxn=8010;
vector<int> g[maxn];
int val[maxn],mex[maxn],id[maxn],bit[maxn];
int n,m,cnt;
int max(int a,int b) { return a>b?a:b; }
void init() {
	for(int i=1;i<=n;i++) g[i].clear();
	memset(val,0,sizeof(val));
	memset(mex,0,sizeof(mex));
	memset(id,0,sizeof(id));
	memset(bit,0,sizeof(bit));
}
void dfs(int u,int fa) {
	for(int v:g[u]) {
		if(v==fa) continue;
		if(g[v].size()==1) {
			if(id[u]==0) id[u]=++cnt;
			val[v]=bit[id[u]];
			bit[id[u]]++;
			if(val[v]==0) mex[v]=1;
			else mex[v]=0;
		}
		else dfs(v,u);
	}
	int res=0;
	for(int v:g[u]) {
		if(v==fa) continue;
		res=max(res,val[v]);
	}
	val[u]=res+1;
	mex[u]=val[u]+1;
}
void solve() {
	n=read(),m=read(),init();
	for(int v=2;v<=n;v++) {
		int u=read();
		g[u].emplace_back(v);
		g[v].emplace_back(u);
	}
	dfs(1,0);
	int ans=0;
	for(int i=1;i<=n;i++) ans+=mex[i];
	cout<<ans<<endl;
}
signed main() {
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int T=read();
	while(T--) solve();
	return 0;
}
