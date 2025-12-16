#include <bits/stdc++.h>
using namespace std;

char buf[1<<21];
char* p1;
char* p2;
#define getchar() (p1==p2 && (p2=(p1=buf)+fread(buf, 1, 1<<21, stdin), p1==p2)?EOF:*p1++)

template <typename T>
inline void Read(T &in){
	in=0;
	bool tag=0;
	char ch=0;
	while (ch=getchar(), !isdigit(ch) && ch!=EOF) if (ch=='-') tag=1;
	if (ch==EOF) return;
	while (isdigit(ch)) in=(in<<1)+(in<<3)+ch-48, ch=getchar();
	if (tag) in=-in;
	return;
}

template <typename T, typename ...Args>
inline void Read(T &in, Args &...rest){
	return Read(in), Read(rest...);
}

template <typename T>
inline T &Gm(T &a, T b){
	return a=max(a, b);
}

#define MAXN 505

namespace akakakak{

	int t, n, m;
	int p[MAXN];
	vector <int> g[MAXN];

	long long f[MAXN][MAXN][MAXN];
	constexpr long long INF=1e12;
	long long h[MAXN][MAXN];
	int size[MAXN];
	inline void Dfs(int u){
		// size[u]=1;
		if (g[u].empty()){
			size[u]=1;
			f[u][0][0]=-INF;
			f[u][0][1]=0;
			f[u][1][0]=1;
			f[u][1][1]=-INF;
			return;
		}
		size[u]=0;
		f[u][0][0]=0;
		for (auto &v:g[u]){
			Dfs (v);
			for (int j=0;j<=size[u]+size[v];++j) for (int k=0;j+k<=size[u]+size[v];++k) h[j][k]=-INF;
			for (int j1=0;j1<=size[u];++j1) for (int k1=0;j1+k1<=size[u];++k1){
				for (int j2=0;j2<=size[v];++j2) for (int k2=0;j2+k2<=size[v];++k2){
					Gm (h[max(j1, j2)][k1+k2], f[u][j1][k1]+f[v][j2][k2]);
				}
			}
			size[u]+=size[v];
			for (int j=0;j<=size[u];++j) for (int k=0;k<=size[u];++k) f[u][j][k]=h[j][k];
		}
		for (int j=0;j<=size[u]+1;++j) for (int k=0;j+k<=size[u]+1;++k) h[j][k]=-INF;
		for (int j=0;j<=size[u];++j) for (int k=0;j+k<=size[u];++k) for (int t=0;t<=k+1;++t){
			Gm (h[j+t][k-t+1], f[u][j][k]+j+t);
		}
		++size[u];
		for (int j=0;j<=size[u];++j) for (int k=0;j+k<=size[u];++k) f[u][j][k]=h[j][k];
		return;
	}

	inline int main(){
		Read(t);
		while (t --> 0){
			Read (n, m);
			for (int i=1;i<=n;++i) g[i].clear ();
			for (int i=2;i<=n;++i){
				Read (p[i]);
				g[p[i]].emplace_back (i);
			}
			Dfs (1);
			long long ans=-INF;
			for (int i=0;i<=n;++i) Gm (ans, f[1][i][0]);
			cout<<ans<<'\n';
		}
		return 0;
	}
}

int main(){
	freopen ("tree.in", "r", stdin);
	freopen ("tree.out", "w", stdout);
	ios::sync_with_stdio (0);
	cin.tie (0);
	return akakakak::main();
}
