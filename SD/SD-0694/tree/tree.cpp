#include <bits/stdc++.h>
#define LF putchar('\n')
#define SP putchar(' ')
#define ll long long
#define ui unsigned int 
using namespace std;
const ui N=1e6+5, INF=0x3f3f3f3f, mod=1e9+7;
template<typename T> void read(T& x) {
	x=0; char ch=getchar(); bool f=0; while(ch<'0' || ch>'9') { if(ch=='-') f=1; ch=getchar(); }
	while(ch>='0'&&ch<='9') x=(x<<3)+(x<<1)+(ch&15), ch=getchar(); if(f) x=-x;
}
template<typename T, typename... Args> void read(T& x, Args&... args) { read(x); read(args...); }
template<typename T> void write(T x) {
	if(x==0) { putchar('0'); return ; } if(x<0) { x=-x; putchar('-'); }
	ui a[25], t=0; while(x) a[++t]=x%10, x/=10; while(t) putchar(a[t--]|48);
}
template<typename T, typename... Ts> void write(T x, Ts... args) { write(x); if(sizeof...(args)!=0) { SP; write(args...); } }
struct Edge { ui to, nxt; }edge[N<<1];
ui n, m, son[N], fat[N][31], head[N], idx, dep[N];
void add(ui u, ui v) { edge[++idx].to=v, edge[idx].nxt=head[u], head[u]=idx; }
void initdfs(ui u) {
	son[u]=1;
	for(ui i=head[u]; i; i=edge[i].nxt) {
		ui v=edge[i].to;
		dep[v]=1+dep[u];
		initdfs(v);
		son[u]+=son[v];
	}
}
void solve() {
	read(n, m);
	for(ui i=1; i<=n; ++i) head[i]=0; idx=0;
	for(ui i=2; i<=n; ++i) {
		read(fat[i][0]);
		add(fat[i][0], i);
	}
	if(n==1) {
		putchar('1'); LF;
		return ;
	}
	if(m==1) {
		write(n+1); LF;
		return ;
	}
	initdfs(1);
	if(m==2) {
		ui maxn=1, ans=1;
		for(ui i=2; i<=n; ++i)
			if(dep[i]==1)
				maxn=max(maxn, son[i]), ans+=(son[i]>1 ? son[i]+1 : 1);
		write(ans+maxn); LF;
		return ;
	}
}
int main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	ui T;
	read(T);
	while(T--)
		solve();
	return 0;
}
