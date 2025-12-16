#include <bits/stdc++.h>
#define ll long long
#define ull unsigned long long
#define enl putchar('\n')
#define ys puts("YES")
#define pii pair<int, int>
#define fst first
#define snd second
using namespace std;
const int MAX=8e3+10, MAXM, INF=1e9;
int t, n, m, hd[MAX], en;
struct Edge{
	int v, nxt;
}e[MAX];
void con(int u, int v) {
	e[++en]={v, hd[u]};
	hd[u]=en;
}
void init() {

}
void exe() {
	int u;
	scanf("%d %d", &n, &m);
	for (int i=2;i<=n;i++) {
		scanf("%d", &u);
		con(u, i);
	}
	if (m==1) {
		printf("%d\n", n);
		return;
	}
}
int main() {
	// system("fc tree.out tree.ans");
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	t=1;
	scanf("%d", &t);
	while (t--) {
		init();
		exe();
	}
	return 0;
}