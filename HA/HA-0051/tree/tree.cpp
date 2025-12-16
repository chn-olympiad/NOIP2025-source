#include<bits/stdc++.h>
#define ll long long
#define dou double
#define mk make_pair
#define fi firstr
#define se second
#define pii pair<int ,int>
#define ull unsigned long long
#define ls (p<<1)
#define rs (p<<1|1)
#define mid ((l+r)>>1)
using namespace std;

inline int read() {
	int f = 1,x = 0;
	char c = getchar();
	while(c<'0'||c>'9') {
		if(c == '-') f = -f;
		c = getchar();
	}
	while(c>='0'&&c<='9') {
		x = x * 10 + c - '0';
		c = getchar();
	}
	return f * x;
}
void write(int n) {
	if(n<0) {
		putchar('-');
		write(-1 * n);
		return ;
	}
	if(n>9) write(n/10);
	putchar('0' + n%10);
}
inline void writen(int n) {
	write(n);
	putchar('\n');
}
inline void write_(int n) {
	write(n);
	putchar(' ');
}
const int N = 8010;
int n,m;
int ver[N*2],Next[N*2],head[N],tot,cnt[N];
inline void add(int x,int y) {
	ver[++tot] = y;
	Next[tot] = head[x];
	head[x] = tot;
}
int v[N];
void dfs(int p,int from) {
	if(cnt[p] == 0) return ;
	int maxn = -1,num = 0,last;
	for(int i = head[p]; i; i = Next[i]) {
		int y = ver[i];
		if(y == from) continue;
		last = y;
		dfs(y,p);
		if(!v[y]) num++;
		maxn = max(maxn,v[y]);
	}
	if(maxn == 0) {
		v[last] = 1;
	}
	v[p] = maxn + num + 1;
	return ;
}
inline void solve13_14() {
	dfs(1,1);
	int ans = 0;
	for(int i = 1; i <= n; i++) {
		ans += v[i];
	}
	writen(ans);
}
inline void solve() {
	n = read(),m = read();
	for(int i = 2; i <= n; i++) {
		int fa = read();
		add(fa,i);
		add(i,fa);
		cnt[fa]++;
	}
	solve13_14();
}
int main() {
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T = read();
	while(T--) {
		memset(v,0,sizeof v);
		memset(cnt,0,sizeof cnt);
		memset(ver,0,sizeof ver);
		memset(head,0,sizeof head);
		memset(Next,0,sizeof Next);
		tot = 0;
		solve();
	}
	return 0;
}
