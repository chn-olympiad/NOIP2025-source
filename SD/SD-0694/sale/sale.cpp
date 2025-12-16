#include <bits/stdc++.h>
#define LF putchar('\n')
#define SP putchar(' ')
#define ll long long
#define ui unsigned int 
using namespace std;
const ui N=5002, NN=10002, INF=0x3f3f3f3f, mod=998244353;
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
ui n, m, f[NN][N], f2[NN][N], gtop[N], gton[N], ans, ok[NN], nxt[N], aa[N];
struct node {
	ui n, p, i;
	void R(ui j, node& z) {
		read(p);
		z.p=p<<1, i=z.i=j, n=2, z.n=1;
	}
	bool operator < (const node& z) const {
		if(p!=z.p)
			return p>z.p;
		if(n!=z.n)
			return n>z.n;
		return i<z.i;
	}
}a[N], aaa[N];
ui add(ui x) { if(x>=mod) x-=mod; return x; }
void solve() {
	for(ui i=1; i<=n; nxt[i++]=0)
		a[i].R(i, a[i+n]);
	if(m==1 || m==(n<<1)-1) {
		ans=1;
		for(ui i=1; i<=n; ++i)
			ans=add(ans<<1);
		write(ans); LF;
		return ;
	}
	const ui nn=n<<1;
	sort(a+1, a+1+nn);
	ui pre=0;
	ok[0]=1;
	for(ui i=1; i<=nn; ++i)
		if(a[i].n==1)
			gtop[a[i].i]=i;
		else
			gton[a[i].i]=i;
//	if(m==2) {
//		ui ok1, ok2;
//		ui tt=gton[a[1].i], nnn=n;
//		for(ui i=1; i<tt; ++i)
//			if(i==1) nnn--;
//		ans=1;
//		for(ui i=1; i<=nnn; ++i)
//			ans=add(ans<<1);
//		for(ui i=1; i<=nn; ++i) {
//			if()
//		}
//		return ;
//	}
//	if(m==nn-2) {
//		for(ui i=1; i<=n; ++i) {
//			
//		}
//		return ;
//	}
	for(ui i=1; i<=n; ++i)
		ans=add(ans<<1);
	write(ans); LF;
}
ui quanzhi[N], cnt;
ll ff[N];
void dfs(ui i) {
	if(i>n) {
		for(ui i=0; i<=m; ++i)
			ff[i]=0;
		for(ui i=1; i<=n; ++i)
			for(ui j=m; j>=quanzhi[i]; --j)
				ff[j]=max(ff[j], ff[j-quanzhi[i]]+aa[i]);
		for(ui i=1; i<=n; ++i)
			aaa[i]=node{quanzhi[i], (quanzhi[i]==1 ? aa[i]<<1 : aa[i]), i};
		sort(aaa+1, aaa+1+n);
		ui mm=m, aaaa=0;
		for(ui i=1; i<=n; ++i)
			if(mm>=aaa[i].n)
				mm-=aaa[i].n, aaaa+=(aaa[i].n==1 ? aaa[i].p>>1 : aaa[i].p);
		if(aaaa==ff[m])
			ans++;
		return ;
	}
	quanzhi[i]=1;
	dfs(i+1);
	quanzhi[i]=2;
	dfs(i+1);
}
void solve2() {
	ans=0;
	for(ui i=1; i<=n; ++i) {
		read(aa[i]);
	}
	dfs(1);
	write(ans); LF;
}
int main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	ui c, T;
	read(c, T);
	while(T--) {
		read(n, m);
		if(n<11) {
			solve2();
			continue;
		}
		solve();
	}
	return 0;
}
