#include<bits/stdc++.h>
#define qwq return
using namespace std;
const int N=8005,M=805,K=1<<13;
int T,n,m,ans;
int f[N],g[N],mex[K];
int h[N],e[N],ne[N],idx;
inline int read() {
	int x=0,f=1;
	char c=getchar();
	while (c<'0' || '9'<c) {f=(c=='-'?-1:1);c=getchar();}
	while ('0'<=c && c<='9') {x=(x<<3)+(x<<1)+(c^48);c=getchar();}
	qwq x*f;
}
void clear_() {
	memset(h+1,0,sizeof (int)*n);
	idx=1;
	ans=0;
}
void add(int a,int b) {
	e[idx]=b;ne[idx]=h[a];h[a]=idx++;
}
int count(int x) {
	for (int i=0;i<=13;i++) {
		if (!(x>>i&1)) {qwq i;}
	}
	qwq 0;
}
void dfs_(int u) {
	for (int i=h[u];i;i=ne[i]) {
		int v=e[i];
		dfs_(v);
		g[u]|=g[v];
	}
}
void dfs(int x) {
	if (x>n) {
		memcpy(g+1,f+1,sizeof (int)*n);
		dfs_(1);
		int res=0;
		for (int i=1;i<=n;i++) {res+=mex[g[i]];}
		ans=max(ans,res);
		qwq ;
	}
	for (int i=0;i<n;i++) {
		f[x]=1<<i;
		dfs(x+1);
		f[x]=0;
	}
}
int main() {
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	T=read();
	for (int i=1;i<K;i++) {mex[i]=count(i);}
	while (T--) {
		n=read();m=read();
		clear_();
		for (int i=2;i<=n;i++) {add(read(),i);}
		dfs(1);
		printf("%d\n",ans);
	}
	qwq 0;
}
/*
1
5 2
1 1 2 2
[9]

2
5 2
1 1 2 2
7 2
1 1 2 2 2 3
[9 | 13]
*/
