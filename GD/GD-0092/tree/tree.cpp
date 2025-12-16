#include<algorithm>
#include<stdio.h>
#define ll long long
#define N 8005

using namespace std;

ll rd() {
	char c=getchar(); ll x=0, y=1;
	while(!(c >= '0'&& c <= '9' || c == '-')) c=getchar();
	if(c == '-') y=-1, c=getchar();
	while(c >= '0' && c <= '9') x=x*10+c-'0', c=getchar();
	return x*y;
}
int tt;
int n, m;
int head[N], to[N<<1], nex[N<<1], m1;
void add(int u, int v) {to[++m1]=v, nex[m1]=head[u], head[u]=m1;}
int fa[N];
void dfs(int now, int last) {
	for(int i=head[now]; i; i=nex[i]) {
		int st=to[i];
		dfs(st, now);
	}
}
int main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	tt=rd();
	while(tt--) {
		n=rd(), m=rd();
		for(int i=2; i<=n; i++) {
			int u=rd(); fa[i]=u;
			add(u, i);
		}
		dfs(1, 0);	
		printf("%d\n", n+1);	
	}
	return 0;
}

