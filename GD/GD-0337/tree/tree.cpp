#include <bits/stdc++.h>
using namespace std;
const int N=8005, M=(1<<8)+5, inf=1e9;
struct Edge{
	int to, nxt;
}e[N];
int t, n, m, head[N], idx;
int pc[M], mex[M], dp[N][M], ndp[M], siz[N], mxst, ans;
inline void add(int u, int v){
	e[++idx]={v,head[u]}; head[u]=idx;
}
inline void dfs(int u){
	siz[u] = 1;
	for(int i=head[u],v; i; i=e[i].nxt){
		v = e[i].to;
		dfs(v);
		siz[u] += siz[v];
	}
	for(int st=0; st<=mxst; ++st)//初始化 
		if(pc[st] == 1) ndp[st] = st&1;
		else ndp[st] = -inf;
	for(int i=head[u],v; i; i=e[i].nxt){
		v = e[i].to;
		for(int st=0; st<=mxst; ++st)
			dp[u][st] = ndp[st];
		for(int st=mxst; st>=0; --st){
			if(pc[st] > siz[u]) continue;
			for(int sv=1; sv<=mxst; ++sv){
				if(pc[sv] > siz[v]) continue;
				ndp[st|sv] = max(ndp[st|sv],dp[u][st]+dp[v][sv]-mex[st]+mex[st|sv]);
			}
		}
	}
	for(int st=0; st<=mxst; ++st) dp[u][st] = ndp[st];
}
inline void solve(){
	scanf("%d%d", &n, &m);
	for(int i=1; i<=n; ++i) head[i] = 0;
	idx=0; mxst=(1<<n+1)-1;
	for(int i=2,fa; i<=n; ++i){
		scanf("%d", &fa);
		add(fa, i);
	}
	dfs(1);
	ans = 0;
	for(int st=0; st<=mxst; ++st)
		if(dp[1][st] > ans) ans = dp[1][st];
	printf("%d\n", ans);
}

int main(){
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	int l, r, mid, x;
	for(int i=1; i<=M-5; ++i){//预处理数位和和mex 
		pc[i] = pc[i&(i-1)]+1;
		l=0, r=9;
		while(r-l > 1){
			mid = l+r>>1;
			x = (1<<mid)-1;
			if((x&i) == x) l = mid;
			else r = mid;
		}
		mex[i] = l;
	}
	scanf("%d", &t);
	while(t--) solve();
	return 0;
}
