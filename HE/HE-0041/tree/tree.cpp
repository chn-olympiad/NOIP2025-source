#include<bits/stdc++.h>
#define int long long
const int N = 2e5+10, M = 14;
using namespace std;
inline int read() {
	int x=0,f=1;char ch=getchar();
	while(ch<'0'||ch>'9') f=ch=='-'?-1:1,ch=getchar();
	while(ch>='0'&&ch<='9') x=(x<<1)+(x<<3)+(ch^48),ch=getchar();
	return x*f;
}
bitset<M>vis;
vector<int>e[N];
int n,m,fa[N],val[N],ans;
void Dfs(int u) {
	for(auto v:e[u]) {
		vis[val[v]]=1;
		if(e[v].size())	Dfs(v);
	}
}
void dfs(int dep) {
	if(dep==n+1) {
		int res=0;
		for(int i=1;i<=n;i++) {
			vis.reset();
			vis[val[i]]=1;
			Dfs(i);
			for(int j=0;j<=n;j++) {
				if(!vis[j]) {
					res+=j;break;
				}
			}
		}ans=max(ans,res);
		return ;
	}
	for(int i=0;i<=n;i++) {
		val[dep]=i;
		dfs(dep+1);
	}
}
signed main() {
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T_T=read();
	while(T_T--) {
		n=read();m=read();
		for(int i=1;i<=n;i++) e[i].clear();
		for(int i=2;i<=n;i++) {
			fa[i]=read();
			e[fa[i]].push_back(i);
		}ans=0;
		dfs(1); 
		printf("%lld\n",ans); 
	} return 0;
} 

