#include <bits/stdc++.h>
using namespace std;
const int N = 30005;
int T, n, m, fa[N], dep[N];
int vis[N];
int ans = 0;
struct node{
	int to, nxt;
}ed[N];
int head[N], cnt = 0;
void addedge(int u, int v){
	ed[++cnt] = {v, head[u]};
	head[u] = cnt;
}
struct qwq{
	int w, id;
	bool operator < (const qwq ttt) const{
		return w > ttt.w; 
	}
}st[N];
int sl = 0;
void dfs(int x, int d){
	dep[x] = d;
	for(int i = head[x]; i; i = ed[i].nxt) 
		dfs(ed[i].to, d + 1);
	if(!head[x])
		st[++sl] = (qwq){d, x};
}
void f(int x){
	int sum = 1, p = x;
	while(!vis[fa[p]]) p = fa[p], sum++;
	int v1 = (1 + sum) * sum / 2;
//	int v2 = (dep[p] - 1) * sum;
	int v2 = 0;
	while(p){
		if(vis[p] == 2) v2++;
		p = fa[p];
	}
	v2 *= sum;
	if(v1 >= v2){
		ans += v1, p = x;
		while(!vis[p])
			vis[p] = 2, p = fa[p];
	}
	else{
		ans += v2, p = x;
		while(!vis[p])
			vis[p] = 1, p = fa[p];
	}
}
int main(){
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	scanf("%d", &T);
	while(T--){
		memset(head, 0, sizeof head);
		memset(vis, 0, sizeof vis);
		ans = 0, cnt = 0, sl = 0;
		scanf("%d%d", &n, &m);
		for(int i = 2; i <= n; i++){
			scanf("%d", &fa[i]);
			addedge(fa[i], i);
		}
		dfs(1, 1);
		sort(st + 1, st + sl + 1);
		int p = st[1].id, c = 0;
		vis[p] = 2;
		while(p != 1) vis[fa[p]] = 2, p = fa[p], ans += ++c;
		ans += ++c;
		for(int i = 2; i <= sl; i++) f(st[i].id);
		printf("%d\n", ans);
	}
}
