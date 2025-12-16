#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=8005;
vector<int> g[N]; 
int a[N],siz[N],dfn[N],cnt,ans,n,m; 
void clear() {
	for(int i=1;i<=n;i++) g[i].clear();
	for(int i=1;i<=n;i++) siz[i]=dfn[i]=0;
	cnt=ans=0;
}
void dfs(int u,int fa) {
	siz[u]=1; dfn[u]=++cnt;
	for(int v:g[u]) 
		if(v!=fa) dfs(v,u),siz[u]+=siz[v];
}
int mex(int l,int r) {
	int mp[10]={0};
	for(int i=l;i<=r;i++) mp[a[i]]=true;
	for(int i=0;i<=n+1;i++) if(!mp[i]) return i; 
}
void dfs2(int cur) {
	if(cur==n+1) {
		int sum=0;
		for(int i=1;i<=n;i++) sum+=mex(dfn[i],dfn[i]+siz[i]-1);
		ans=max(ans,sum);
		return ;
	}
	for(int i=0;i<=n;i++) {
		a[cur]=i;
		dfs2(cur+1);
	}
}
signed main() {
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T;
	cin>>T;
	while(T--) {
		cin>>n>>m; clear();
		for(int i=2;i<=n;i++) {
			int fa;
			cin>>fa;
			g[i].push_back(fa);
			g[fa].push_back(i);
		}
		dfs(1,0); 
		dfs2(1);
		cout<<ans<<'\n';
	}
} 
