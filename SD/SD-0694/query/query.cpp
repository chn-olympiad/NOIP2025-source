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

void solve() {
	
}
int main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	solve();
	return 0;
}
