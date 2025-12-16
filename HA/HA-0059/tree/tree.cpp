#include <cstdio>
#include <iostream>
#include <algorithm>
#include <vector>
#define il inline
#define gc getchar
#define rep(i, l, r) for(int i = (l); i <= (r); ++i)
#define per(i, r, l) for(int i = (r); i >= (l); --i)
#define frein(x) freopen(#x ".in", "r", stdin)
#define freout(x) freopen(#x ".out", "w", stdout) 
using namespace std;
const int maxn = 400;
il int read(){
    int x = 0, f = 1; char ch = gc();
    while(!isdigit(ch)){if(ch == '-') f = -1; ch = gc();}
    while(isdigit(ch)) x = x * 10 + ch - '0', ch = gc();
    return x * f;
}
int T;
int n, m;
int fa[maxn];
int a[maxn];
vector <int> son[maxn];
int dot[maxn][maxn];
int cnt[maxn];
int ans;
int cur;
int zx[maxn];
int maxx ;
int jjj = -1;
il void dfs(int u){
	for(int i = 0; i < (int)son[u].size(); ++i){
		int v = son[u][i];
		dfs(v);
		rep(j, 1, cnt[v]) dot[u][++cnt[u]] = dot[v][j];
	}
	dot[u][++cnt[u]] = a[u];
}
il void mj(int now){
	if(now == n + 1) {
		rep(i, 1, n) {
			cnt[i] = 0;
		}
		dfs(1);
		cur = 0 ;
		rep(i, 1, n) {
			if(cnt[i] == 0) continue;
			rep(j, 1, cnt[i]) zx[j] = dot[i][j];
			sort(zx + 1, zx + cnt[i] + 1);
			jjj = -1;
			rep(j, 1, cnt[i]) if(zx[j] == jjj + 1) jjj++;
			cur += jjj + 1;
		}
		ans = max(ans, cur);
		return; 
	}
	rep(i, 0, n - 1) {
		a[now] = i;
		mj(now + 1);
	}
}
signed main(){
	frein(tree);
	freout(tree);
	T = read();
	while(T--){
		ans = 0;
		maxx = 0;
		n = read(), m = read();
		rep(i, 1, n) son[i].clear();
		rep(i, 2, n){
			int p = read();
			fa[i] = p;
			son[p].push_back(i);
		}
		if(m == 2){
			for(int i = 0; i < (int)son[1].size(); ++i){
				int v = son[1][i];
				int siz = son[v].size();
				if(siz == 0) ans ++;
				else ans += (2 + siz);
				maxx = max(maxx, siz);
			}
			ans += (maxx + 2);
			printf("%d\n", ans);
		}
//		else if(m == n - 1){
//			printf("%d\n", (1 + n) * n / 2);
//			continue;
//		}
		else{
			mj(1);
			printf("%d\n", ans);
		}

	}
	
    return 0;
}
