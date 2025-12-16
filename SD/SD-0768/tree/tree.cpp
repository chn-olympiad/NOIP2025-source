#include <iostream>
#include <vector>
#include <cstring>
using namespace std;
const int maxn = 8005;
vector < int > T[maxn];
int f[20][1 << 13];
int d[1 << 13];
int n , m ; 
void dfs(int u) {
	if(T[u].size() == 0) {
		for(int i = 0 ; i < n - 1 ; i ++) f[u][1 << i] = 0;
		f[u][1] = 1;
		return;
	} f[u][0] = 0;
	for(int v : T[u]) {
		dfs(v);
		for(int i = 0 ; i < (1 << 13) ; i ++) {
			if(f[u][i] < 0) continue;
			for(int j = 0 ; j < (1 << 13) ; j ++) {
				if(f[v][j] < 0) continue;
				if(f[u][i | j] < 0) f[u][i | j] = d[i | j];
				f[u][i | j] += f[u][i] + f[v][j]; 
			}
		}
	}
}
void solve(){
	memset(f , -0x3f , sizeof f);
	cin >> n >> m;
	for(int i = 1 ; i <= n ; i ++) T[i].clear();
	for(int i = 2 ; i <= n ; i ++) {
		int t ; cin >> t;
		T[t].push_back(i);
	} dfs(1); int ans = 0;
	for(int i = 0 ; i < (1 << 13) ; i ++) ans = max(ans , f[1][i]);
	cout << ans << endl;
}
int main(){
	freopen("tree.in" , "r" , stdin);
	freopen("tree.out" , "w" , stdout);
	for(int i = 0 ; i < (1 << 13) ; i ++) {
		for(int j = 0 ; j < 13 ; j ++)
			if(i >> j & 1) d[i] = j;
			else break;
	}
	int T ; cin >> T;
	while(T --) solve(); 
	return 0;
}
