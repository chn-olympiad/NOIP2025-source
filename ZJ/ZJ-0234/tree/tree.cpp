#include<bits/stdc++.h>
using namespace std;
const int N = 1e3 + 10;
int n, m, fa[N], dep[N], w[N], id[N], cnt[N][N];
int mex(int x){int res = 0; while(cnt[x][res])res++; return res;}
bool cmp(int u, int v){return dep[id[u]] > dep[id[v]];}
void solve(){
	cin >> n >> m; for(int i = 1; i <= n; i++)id[i] = i;
	for(int i = 1; i <= n; i++)for(int j = 0; j <= n; j++)cnt[i][j] = 0;
	for(int i = 2; i <= n; i++)cin >> fa[i], dep[i] = dep[fa[i]] + 1;
	sort(id + 1, id + n + 1, cmp);
	for(int i = 1; i <= n; i++){
		int mx = 0, p = 0;
		for(int j = 0; j <= n; j++){
			int t = 0;
			for(int k = id[i]; k; k = fa[k]){
				int tmp = mex(k);
				cnt[k][j]++;
				t += mex(k) - tmp;
				cnt[k][j]--;
			}
			if(t >= mx)mx = t, p = j;
		}
		for(int k = id[i]; k; k = fa[k])cnt[k][p]++;
	}
	int ans = 0;
	for(int i = 1; i <= n; i++)ans += mex(i);
	cout << ans << '\n';
}
signed main(){
	freopen("tree.in", "r", stdin); freopen("tree.out", "w", stdout);
	ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
	int T; cin >> T; while(T--)solve();
	return 0;
}
