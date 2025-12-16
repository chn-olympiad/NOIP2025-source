#include<bits/stdc++.h>
using namespace std;
#define N 100005
#define intl long long
#define For(i,a,b) for(intl i=a;i<=b;i++)
#define deo(i,a,b) for(intl i=a;i<=b;i++)
intl read() {
	intl x = 0, k = 1; char ch = getchar();
	while(!isdigit(ch)) {if(ch == '-') k = -1;ch=getchar();}
	while(isdigit(ch)) {x = (x<<3)+(x<<1)+(ch^48);ch=getchar();}
	return x*k;
}
intl n,m,sz[N], ans;
vector<intl> g[N];
void dfs(intl u,intl fath) {
	sz[u] = 1;
	for(auto v:g[u]) {
		if(v == fath) continue;
		dfs(v,u), sz[u] += sz[v];
	}
	if(g[u].size() != 1) ans += sz[u];
}
int main() {
	n = read(), m = read();
	For(i,2,n) {
		intl fa = read();
		g[fa].push_back(i), g[i].push_back(fa);
	}
	dfs(1,0);
	printf("%lld\n",ans);
	return 0;
}


