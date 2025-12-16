#include<bits/stdc++.h>
using namespace std;
#define int long long
#define pb push_back
const int MN=8005;
const int INF=0x7f7f7f7f7f;
const int MOD=1e9+7;
int t,n,m,son[MN],pl[MN];
int p[MN];
vector<int> g[MN];

int mex[MN];
void df(int now) {
	for(int i=0;i<g[now].size();++i) {
		int nxt=g[now][i];
		
	}
}
void dfs7(int now) {
	if(now>n) {
		for(int i=1;i<=n;++i) {
			printf("%lld ",pl[i]);
		}
		printf("\n");
		df(1);
		return;
	} else {
		for(int i=0;i<=7;++i) {
			pl[now]=i;
			dfs7(now+1);
		}
	}
}

signed main() {
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%lld",&t);
	while(t--) {
		scanf("%lld%lld",&n,&m);
		for(int i=1;i<=(n-1);++i) {
			scanf("%lld",&p[i]);
			son[p[i]]++;
			g[p[i]].pb(i);
		}
		if(m==2) cout<<2*n-1<<endl;
//		if(n<=7) dfs7(1);
	}
	return 0;
}
