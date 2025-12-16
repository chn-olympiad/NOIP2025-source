#include<bits/stdc++.h>
#define int long long
#define PII pair<int ,int>
#define fst first
#define scd second
using namespace std;
const int K = 4000 + 10;
const int N = 20 + 10;
const int M = 3e5 + 10;
int n, m, t, siz[N], f[N][M], g[N][M], dep[K], val[K][3], ans = 0;
vector<int> e[N];
vector<int> bit[30];
int lowz[M];

void dfs2(int u,int fa){
	val[u][1] = val[u][2] = val[u][3] = 0;
	for(int &v : e[u]){
		if(v == fa) continue;
		dfs2(v, u);
		val[u][3] = max(val[u][3], val[u][1] + val[v][2]);
		val[u][3] = max(val[u][3], val[u][2] + val[v][1]);
		val[u][3] = max(val[u][3], val[u][3] + max(val[v][1], val[v][2]));
		val[u][2] = max(val[u][2], val[u][2] + val[v][2]);
		val[u][1] = max(val[u][1], val[u][1] + val[v][1]);
	}
	val[u][3] += 2;
	val[u][1] += 1;
	val[u][2] += 0;
	return ;
}

int get_low(int &x){
	for(int i=0;i<=n;i++){
		if(((1<<i) | x) > x){
			return i;
		}
	}
	return n;
}

int count1(int x){
	int ret = 0;
	for(int i=0;i<=n;i++){
		if(((1<<i) | x) == x){
			ret++;
		}
	}
	return ret;
}

void dfs(int u,int fa){
	siz[u] = 0;
	for(int &v : e[u]){
		if(v == fa) continue;
		dfs(v, u);
		for(int &j : bit[siz[u] + siz[v]]){
			g[u][j] = 0;
		}
		for(int &j : bit[siz[u]]){
			for(int &k : bit[siz[v]]){
				int nx = j | k;
				g[u][nx]  = max(g[u][nx] , f[u][j] + f[v][k]);
			}
		}
		siz[u] += siz[v];
		for(int &j : bit[siz[u]]){
			f[u][j] = g[u][j];
		}
	}
	
	for(int &j : bit[siz[u] + 1]){
		g[u][j] = 0;
	}
	for(int i=0;i<=n;i++){
		for(int &j : bit[siz[u]]){
			int nx = j | (1<<i);
			g[u][nx] = max(g[u][nx], f[u][j] + lowz[nx]);
		}
	}
	siz[u]++;
	for(int &j : bit[siz[u]]){
		f[u][j] = g[u][j];
	}
}

void pre(){
	bit[0].push_back(0);
	for(int i=0;i<(1<<n);i++){
		lowz[i] = get_low(i);
		bit[count1(i)].push_back(i);
	}
	
	for(int i=1;i<=n;i++){
		for(int &j : bit[i-1]){
			bit[i].push_back(j);
		}
	}
}

void subtask1(){
	pre();
	dfs(1, 0);
	for(int i : bit[siz[1]]){
		ans = max(ans, f[1][i]);
	}
}

void subtask2(){
	memset(dep, 0, sizeof dep);
	memset(val, 0xcf, sizeof val);
	dfs2(1, 0);
	cout<<max({val[1][1],val[1][2], val[1][3]})<<'\n';
}

signed main(){
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			e[i].clear();
		}
		ans = 0;
		for(int v=2;v<=n;v++){
			int u;
			cin>>u;
			e[u].push_back(v);
		}
		if(n <= 13){
			memset(f, 0, sizeof f);
			memset(g, 0, sizeof g);
			subtask1();
			cout<<ans<<'\n';
		}
		else if(n >= 13){
			subtask2();
		}
	}
	
	return 0;
}

/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3
*/