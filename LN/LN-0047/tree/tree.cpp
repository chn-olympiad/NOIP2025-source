#include<bits/stdc++.h>
using namespace std;
const int N=8e3+10;
vector<int>g[N];
int a[N];
int t,n,m,p,ans;
int read() {
	int x=0,f=1;char ch=getchar();
	while(ch<'0'||ch>'9'){if(ch=='-')f=-1;ch=getchar();}
	while(ch>='0'&&ch<='9'){x=(x<<3)+(x<<1)+(ch^48);ch=getchar();}
	return x*f;
}
void init() {
	ans=0;
	for(int i=1;i<=n;i++) a[i]=0;
} 
int dfs(int u,int p) {
	if(g[u].empty()) {
		a[u]=p;
		ans+=a[u]?0:1;
		return a[u];
	}
	for(int v:g[u]) {
		dfs(v,p);
		a[u]=max(a[u],a[v]+1);
	}
	ans+=a[u]+1;
	return a[u];
}
void solve() {
	n=read(),m=read();
	for(int i=2;i<=n;i++) {
		p=read();
		g[p].push_back(i);
	}
	dfs(1,0);
	printf("%d\n",ans);
}
int main() {
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	t=read();
	while(t--) {
		init();
		solve();
	}
	return 0;
}
