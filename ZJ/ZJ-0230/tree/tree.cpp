#include<bits/stdc++.h>
#define rep(i, l, r) for(int i(l);i<=(r);++i)
#define per(i, r, l) for(int i(r);i>=(l);--i)
#define print(a) cerr<<#a"="<<(a)<<endl
#define debug() cerr<<"\n-----------\n"
using namespace std;

template <typename T>
inline void read(T &x){
	x = 0;
	static char c;
	static bool f;
	c = getchar(), f = 0;
	while(c<'0'||c>'9'){ if(c == '-')f = 1; c = getchar(); }
	while('0'<=c&&c<='9')x = (x << 3) + (x << 1) + (c ^ 48), c = getchar();
	x = f ? -x : x;
}

const int N = 8010;

int n, m;
vector<int> e[N];
int siz[N];
void predfs(int u){
	siz[u] = 1;
	for(int v : e[u]){
		predfs(v);
		siz[u] += siz[v];
	}
}


namespace sub1{
	int f[19][1<<19];
	int g[1<<19];
	int mx[1 << 19];
	void dfs(int u){
		rep(i, 0, n)f[u][1<<i] = 0;
		for(int v : e[u]){
			dfs(v);
			rep(i, 0, (1<<n)-1)g[i] = f[u][i];
			rep(s1, 0, (1<<n)-1)if(g[s1] >= 0){
				rep(s2, 0, (1<<n)-1)if(f[v][s2] >= 0){
					f[u][s1|s2] = max(f[u][s1|s2], f[v][s2] + g[s1]);
				}
			}
		}
		rep(i, 0, (1<<siz[u])-1)
			if(f[u][i] >= 0)
				f[u][i] += mx[i];
	}
	void solve(){
		rep(st, 0, (1<<n)-1){
			rep(i, 0, n)if(!(st >> i & 1)){ mx[st] = i; break; }
//			cerr<<bitset<5>(st)<< " " << mx[st] << endl;
		}
		memset(f, -0x3f, sizeof f);
		dfs(1);
		int ans = 0;
		rep(st, 0, (1<<n)-1)
			ans = max(ans, f[1][st])/*, cerr<<bitset<5>(st)<< " " << f[1][st] << endl*/;
		printf("%d\n",ans);
	}
}


void solve(){
	read(n), read(m);
	rep(i, 2, n){
		int fa; read(fa);
		e[fa].emplace_back(i);
	}
	predfs(1);
	sub1::solve();
	rep(i, 1, n)e[i].clear();
}

int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T; read(T);
	while(T--)solve();
	return 0;
}