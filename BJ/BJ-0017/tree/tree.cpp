// Think TWICE, code ONCE.
#include<bits/stdc++.h>
#define pb push_back
#define popcnt __builtin_popcountll
#define debug printf("Passed line %d\n", __LINE__)

using namespace std;
typedef long long ll;
typedef vector<int> vint;
typedef pair<int, int> PII;

template<typename T> inline void read(T &x){
	x = 0; bool F = 0; char c = getchar();
	for (;!isdigit(c);c = getchar()) if (c == '-') F = 1;
	for (;isdigit(c);c = getchar()) x = x*10+(c^48);
	if (F) x = -x;
}

template<typename T1, typename ...T2> inline void read(T1 &x, T2 &...y){read(x), read(y...);}

template<typename T> inline void checkmax(T &x, const T &y){if (x<y) x = y;}

template<typename T> inline void checkmin(T &x, const T &y){if (x>y) x = y;}

const int N = 365, M = 4005, K = 52;
int dp[N][N][N], dp2[M][K][K];
vint to[M];
int n, m;

void dfs(int u){
	for (int v: to[u]) dfs(v);
	int sum;
	for (int i = 0;i<=m;i++){
		sum = 0;
		for (int v: to[u]) sum += dp[v][i][0];
		for (int j = 0;j<=i;j++){
			for (int v: to[u]){
				checkmax(dp[u][i][j], sum - dp[v][i][0] + dp[v][max(i, j+1)][j+1]);
			}
			dp[u][i][j] += i+1;
		}
	}
}

void dfs2(int u){
	for (int v: to[u]) dfs2(v);
	int sum;
	for (int i = 0;i<=m;i++){
		sum = 0;
		for (int v: to[u]) sum += dp2[v][i][0];
		for (int j = 0;j<=i;j++){
			for (int v: to[u]){
				checkmax(dp2[u][i][j], sum - dp2[v][i][0] + dp2[v][max(i, j+1)][j+1]);
			}
			dp2[u][i][j] += i+1;
		}
	}
}

inline void solve(){
	read(n, m); int fa;
	for (int i = 1;i<=n;i++) to[i].clear();
	for (int i = 2;i<=n;i++) read(fa), to[fa].pb(i);
	if (n<=360){
		memset(dp, 0, sizeof(dp));
		dfs(1); printf("%d\n", dp[1][0][0]);
	}
	else{
		memset(dp2, 0, sizeof(dp2));
		dfs2(1); printf("%d\n", dp2[1][0][0]);
	}
}

int main(){
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	int t; read(t); while (t--) solve();
	return 0;
}