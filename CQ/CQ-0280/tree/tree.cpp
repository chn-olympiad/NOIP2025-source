#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e5+5;
int t,vis[N],n,m,pos[N],siz[N],de[N],cnt,dfn[N],f[N],L[N],R[N],b[N];
int ans;
vector <int> e[N];
void dfs1(int u){
	siz[u]=1,pos[u]=++cnt;dfn[cnt]=u;
	for(int i = 0;i < e[u].size();i++){
		int v = e[u][i];
		dfs1(v);siz[u]+=siz[v];de[v]=de[u]+1;
	}L[u]=pos[u],R[u]=siz[u]+pos[u]-1;
}
int query(int l,int r){
	for(int i = 0;i <= n;i++)vis[i]=0;
	for(int i = l;i <= r;i++)vis[b[dfn[i]]]=1;
	int cnt=0;
	while(vis[cnt])cnt++;
	return cnt;
}
int calc(){
	int sum=0;
	for(int i = 1;i <= n;i++)sum+=query(L[i],R[i]);
	return sum;
}
void dfs(int cnt){
	if(cnt==n+1){
		ans=max(ans,calc());
		return;
	}
	for(int i = 0;i < n;i++){
		b[cnt]=i;
		dfs(cnt+1);
	}
}
int vis1[N];
void dfs2(int cnt){
	if(cnt==n+1){
		ans=max(ans,calc());
		return;
	}
	for(int i = 0;i < n-de[cnt];i++){
		if(!vis1[i]){
			vis1[i]=1;
			b[cnt]=i;
			dfs2(cnt+1);
			vis1[i]=0;
		}
	}
}
void work(){
	cin >> n >> m;cnt=ans=0;
	for(int i = 1;i <= n;i++)e[i].clear();
	for(int i = 2;i <= n;i++)cin >> f[i],e[f[i]].push_back(i);
	dfs1(1);
	if(n<=7)dfs(1);
	else dfs2(1);	
	cout << ans << "\n";
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin >> t;	
	while(t--)work();
	return 0;
}

