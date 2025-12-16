#include<bits/stdc++.h>
using namespace std;
namespace Luo_ty{
	const int MAXN = 8005;
	int head[MAXN], CNT;
	struct edge{
		int next, to;
	}ed[MAXN << 1];
	void add_edge(int u, int v){
		ed[++CNT] = (edge){head[u], v};
		head[u] = CNT;
	}
	int dfn[MAXN], num, dep[MAXN], fa[MAXN], Max, mex[MAXN];
	vector<int> a[MAXN];
	void dfs(int u){
		dfn[u] = ++num;
		dep[u] = dep[fa[u]] + 1;
		Max = max(Max, dep[u]);
		a[dep[u]].push_back(u);
		for(int i = head[u];i;i = ed[i].next){
			int v = ed[i].to;
			dfs(v);
		}
	}
	int main(){
		mex[0] = -1;
		int T;
		scanf("%d", &T);
		while(T--){
			int n, m;
			scanf("%d%d", &n, &m);
			for(int i = 2;i <= n;i++){
				scanf("%d", &fa[i]);
				add_edge(fa[i], i);
			}
			dfs(1);
			int ans = 0;
			for(int i = Max;i;i--){
				for(int u : a[i]){
//					printf("%d:\n", u);
					int v = u, val = -1, cnt = 0, Mx = -n;
					while(v){
						int tmp = fa[v];
						cnt++;
						if(mex[tmp] != mex[v]){
							if(cnt > Mx){
								Mx = cnt;
								val = mex[v];
							}
							cnt = 0;
						}
						v = tmp;
					}
					ans += Mx;
					v = u;
					while(v){
						if(mex[v] == val) mex[v]++;
						v = fa[v]; 
					}
//					for(int i = 1;i <= n;i++) printf("%d ", mex[i]);
//					puts("");
				}
			}
			printf("%d\n", ans); 
			//Çå¿Õ
			CNT = 0;
			num = 0;
			for(int i = 1;i <= n;i++){
				mex[i] = 0;
				head[i] = 0;
			} 
			for(int i = 1;i <= Max;i++) a[i].clear();
			Max = 0;
		}
		return 0;
	}
}
int main(){
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	return Luo_ty::main();
}//Inter Milan & Chelsea 2012
/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3
*/
