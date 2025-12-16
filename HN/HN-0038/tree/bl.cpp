#include<bits/stdc++.h>
using namespace std; 
#define endl '\n'
using LL = long long; 
#define fer(i, a, b, args...) for(int i = (a), ##args; i <= (b); i ++)
#define fel(i, a, b, args...) for(int i = (a), ##args; i >= (b); i --) 
#define fcr(i, a, b, args...) for(int i = (a), ##args; i < (b); i ++)
#define fcl(i, a, b, args...) for(int i = int(a) - 1, ##args; i >= (b); i --)
template <typename T> void chmax(T &x, T y) { if(y > x) x = y; }
template <typename T> void chmin(T &x, T y) { if(y < x) x = y; }
#define INF 0x3f3f3f3f3f3f3f3f
#define fi first
#define se second
constexpr int N = 120 + 10; 
int T; 
int n, m; 
vector <int> lbG[N]; 
LL f[N][N][N];
int siz[N]; 
void dfs(int x) {
	siz[x] = 1; 
	fer(i, 0, n) fer(j, 0, n) f[x][i][j] = -INF; 
	f[x][0][0] = 0; 
	for(auto &to : lbG[x]) {
		dfs(to); 
		siz[x] += siz[to]; 
		fer(i, 0, n) {
			fer(j, 0, n) {
				chmax(f[x][i][j], f[to][i][j]); 
			}
		}
	}
}
void solve() {
	cin >> n >> m; 
	fer(i, 1, n) lbG[i].clear(); 
	fer(i, 2, n, fa) {
		cin >> fa; 
		lbG[fa].push_back(i); 
	}


}
signed main() {
	freopen("tree.in", "r", stdin); 
	freopen("tree.out", "w", stdout); 
	ios::sync_with_stdio(0); 
	cin.tie(0); cout.tie(0); 
	cin >> T; 
	while(T --) {
		solve(); 
	}
	return 0; 
}