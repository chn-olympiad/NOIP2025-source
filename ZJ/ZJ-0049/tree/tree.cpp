#include <bits/stdc++.h>
#define cr(x) cerr<<x<<'\n';
#define cr2(x,y) cerr<<x<<" "<<y<<'\n';
#define cr3(x,y,z) cerr<<x<<" "<<y<<" "<<z<<'\n';
#define cr4(x,y,z,w) cerr<<x<<" "<<y<<" "<<z<<" "<<w<<'\n';
#define TS cerr<<"I AK IOI\n"
#define ED cerr<<'\n'
#define epb emplace_back
#define pb push_back
#define pii pair<int,int>
#define fi first
#define se second
#define ull unsigned long long
//#define int long long
using namespace std;
const int N=2e5+5,INF=2e9;
int T,n,m,q,ans=0;
vector<int> e[N];int a[N],vis[N];

int dfs2(int u) {
	vis[a[u]]=1;
	for(auto to:e[u]) {
		dfs2(to);
	}
}

void dfs(int d) {
	if(d==n+1) {
		int res=0;
		for(int i=1;i<=n;++i) {
			for(int j=0;j<=n;++j) vis[j]=0;
			dfs2(i);
			int v=0;while(vis[v]) ++v;
			res+=v;
		}
		ans=max(ans,res);return;
	}
	for(int i=0;i<n;++i) {
		a[d]=i,dfs(d+1);
	}
}

void sol() {
	scanf("%d%d",&n,&m);
	for(int i=1;i<=n;++i) {
		e[i].clear();
	}
	for(int i=2,u;i<=n;++i) {
		scanf("%d",&u);
		e[u].epb(i);
	}
	ans=0,dfs(1);
	printf("%d\n",ans);
}

signed main() {
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&T);
	while(T--) {
		sol();
	}
	return 0;
}

