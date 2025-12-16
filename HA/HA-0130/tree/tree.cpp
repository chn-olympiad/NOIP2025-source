#include<iostream>
using namespace std;

const int MAXN = 1e5 + 5;
int t, n, m;
struct node{
	int to, nxt;
}e[MAXN];
int h[MAXN], tot, dep[MAXN];
int f[MAXN], sz[MAXN];
bool leaf[MAXN];
void add(int x, int y){
	e[++ tot] = {y, h[x]};
	h[x] = tot;
}
void dfs(int u, int fa){
	sz[u] = 1;
	dep[u] = dep[fa] + 1; 
	int cnt = 0;
	for(int i = h[u];i;i = e[i].nxt){
		int v = e[i].to;
		if(v == fa) continue;
		dfs(v, u);
		sz[u] += sz[v];
		//v is leaf
		if(sz[v] == 1 && dep[v] == (m + 1)){
			leaf[v] = 1;
			f[u] ++;
			f[v] = cnt ++;
		}
		else if(dep[v] == (m) && sz[v] == 1){
			leaf[v] = 1;
			f[v] = 0;
		}
		else{
//			f[v] = cnt ++;
			f[u] = max(f[v] + 1, f[u]);
		}
	}
}

int main(){
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin >> t;
	while(t --){
//		cout << "h\n";
		cin >> n >> m;
		tot = 0;
		for(int i = 1;i <= n;i ++){
			sz[i] = 0;
			leaf[i] = 0;
			f[i] = 0;
			h[i] = 0;
		}
		for(int i = 2;i <= n;i ++){
			int fa; cin >> fa;
			add(i, fa); add(fa, i);
		}
		dfs(1, 0);
		long long ans = 0;
		for(int i = 1;i <= n;i ++){
//			cout << f[i] << ' ';
			if(leaf[i]){
				if(f[i] == 0) ans += 1;
			}
			else{
				ans += (f[i] + 1);
			}
		} 
		cout << ans << '\n';
	}
	
	
	
	return 0;
}
