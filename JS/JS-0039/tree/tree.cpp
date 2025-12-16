#include <bits/stdc++.h>
using namespace std;

#define FILENAME "tree"
typedef long long ll;

const int N=8005;

int n,m;
vector<int> t[N];
ll f[N][N],maxf[N],g[N],h[N];

void dfs(int u) {
	if(t[u].empty()) {
		maxf[u]=f[u][0]=1;
		for(int i=2;i<=n;i++) f[u][i]=0;
		for(int i=1;i<=n;i++) g[u]=h[u]=0;
		return;
	}
	ll sum=0;
	for(int v:t[u]) {
		dfs(v);
		sum+=g[v]+h[v];
		g[u]=max(g[u],maxf[v]);
		h[u]=max(h[u],h[v]+(int)t[u].size());
	}
	vector<bool> vis(h[u]+1,0);
	vector<int> pre(h[u]+1,0);
	for(int v:t[u]) vis[h[v]]=1;
	pre[0]=vis[0];
	for(int i=1;i<=h[u];i++) pre[i]=pre[i-1]+vis[i];
	#define rs(l,r) (pre[(r)]-((l-1)<0?0:pre[(l-1)]))
	for(int v:t[u]) {
		deque<int> q;
		for(int i=1;i<=h[u];i++) {
			while(!q.empty()&&q.front()<i-(int)t[u].size()) q.pop_front();
			while(!q.empty()&&f[v][q.back()]<=f[v][i-1]) q.pop_back();
			q.emplace_back(i-1);
			// cerr<<sum<<' '<<g[v]<<' '<<h[v]<<endl;
			// cerr<<' '<<i<<','<<v<<' '<<q.front()<<' '<<f[v][q.front()]<<' '<<sum+rs(i-(int)t[u].size(),i-1)-g[v]-h[v]-(h[v]>=i-(int)t[u].size()&&h[v]<=i-1)<<endl;
			f[u][i]=sum+i+1+f[v][q.front()]+rs(i-(int)t[u].size(),i-1)-g[v]-h[v]-(h[v]>=i-(int)t[u].size()&&h[v]<=i-1);
			maxf[u]=max(maxf[u],f[u][i]);
			// cerr<<' '<<maxf[u]<<' '<<f[u][i]<<endl;

		}
	}
	// for(int i=1;i<=h[u];i++) cerr<<u<<' '<<i<<':'<<f[u][i]<<endl;
}

void solve() {
	memset(f,0,sizeof(f));
	memset(g,0,sizeof(g));
	memset(h,0,sizeof(h));
	memset(maxf,0,sizeof(maxf));
	cin>>n>>m;
	for(int i=1;i<=n;i++) t[i].clear();
	for(int i=2,p;i<=n;i++) {
		cin>>p;
		t[p].emplace_back(i);
	}
	dfs(1);
	cout<<maxf[1]<<endl;
}

int main() {
	freopen(FILENAME".in","r",stdin);
	freopen(FILENAME".out","w",stdout);
	int T=1;
	cin>>T;
	while(T--) solve();
	return 0;
}

// 结束了......

// 该样例即为【题目描述】中的例子。
